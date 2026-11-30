"""
Master Builder for yashwant938/DSA 3D Active Recall Atlas.
Generates:
  1. docs/visuals/hero-3d-atlas.svg
  2. docs/visuals/pattern-cube-map.svg
  3. 100 animated 3D SVGs in docs/visuals/problems/<slug>.svg
  4. 100 Active-Recall Study Cards in docs/problems/<slug>.md
  5. 16 Topic Folder README.md hubs
  6. Flagship root README.md
  7. docs/data/problems.js (for offline + GitHub Pages Interactive 3D Studio)
"""

from collections import Counter, defaultdict
import json
import os
from pathlib import Path
from urllib.parse import quote

from catalog import ALL_PROBLEMS, CATEGORIES_ORDER, FOLDER_META
from svg3d_engine import (
    generate_hero_svg,
    generate_pattern_map_svg,
    generate_problem_svg,
)

REPO_ROOT = Path(__file__).resolve().parent.parent
DOCS_DIR = REPO_ROOT / "docs"
PROBLEMS_MD_DIR = DOCS_DIR / "problems"
VISUALS_DIR = DOCS_DIR / "visuals"
PROB_VISUALS_DIR = VISUALS_DIR / "problems"
DATA_DIR = DOCS_DIR / "data"


def url_path(rel_path: str) -> str:
    """Percent-encode spaces and special chars while preserving slashes."""
    return "/".join(quote(seg, safe="-_.~") for seg in rel_path.replace("\\", "/").split("/"))


def rel_link(from_dir: Path, target_rel: str) -> str:
    """Compute a POSIX relative URL from `from_dir` to `REPO_ROOT / target_rel`."""
    rel = os.path.relpath(REPO_ROOT / target_rel, from_dir)
    return url_path(rel.replace("\\", "/"))


def diff_badge(diff: str) -> str:
    icons = {
        "Easy": "🟢 Easy",
        "Medium": "🟡 Medium",
        "Hard": "🔴 Hard",
        "Concept": "🟣 Concept",
    }
    return icons.get(diff, diff)


def read_cpp_source(rel_source: str) -> str:
    p = REPO_ROOT / rel_source
    return p.read_text(encoding="utf-8", errors="replace").strip()


def build_problem_card(prob, prev_prob, next_prob):
    folder = prob["folder"]
    src_link = rel_link(PROBLEMS_MD_DIR, prob["source"])
    folder_readme = rel_link(PROBLEMS_MD_DIR, f"{folder}/README.md")
    svg_rel = f"../visuals/problems/{prob['slug']}.svg"
    studio_link = f"../index.html#{prob['slug']}"
    code = read_cpp_source(prob["source"])
    # Truncate huge STL reference inside card preview while keeping link to full file
    code_note = ""
    if len(code) > 4800:
        code = code[:4800] + "\n// ... [Full 880+ line reference in STL/basics.cpp] ..."
        code_note = f"\n> Full file: [`{prob['source']}`]({src_link})\n"

    dry_rows = "\n".join(
        f"| **{r['step']}** | `{r['state']}` | {r['note']} |"
        for r in prob["dry_run"]
    )

    prev_nav = f"[← #{prev_prob['id']:03d} {prev_prob['title']}]({prev_prob['slug']}.md)" if prev_prob else "Start of Vault"
    next_nav = f"[#{next_prob['id']:03d} {next_prob['title']} →]({next_prob['slug']}.md)" if next_prob else "End of Vault"

    extra_html_note = ""
    if prob["slug"] == "lc-856-score-of-parentheses":
        extra_html_note = f"\n> **Bonus Interactive Standalone Visualizer:** [`Daily leetcode/856-score-of-parentheses.html`]({rel_link(PROBLEMS_MD_DIR, 'Daily leetcode/856-score-of-parentheses.html')})\n"

    return f"""# #{prob['id']:03d} · {prob['title']}

> **[DSA 3D Atlas](../../README.md)** · **[{FOLDER_META[folder]['title']}]({folder_readme})** · **[Open in 3D Interactive Studio]({studio_link})** · **[C++ Source]({src_link})**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **{prob['category']}** | {diff_badge(prob['difficulty'])} | `{prob['pattern']}` | **{prob['time']}** time · **{prob['space']}** space |

<p align="center">
  <img src="{svg_rel}" alt="{prob['title']} — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

{prob['problem']}

```text
Input:  {prob['example_in']}
Output: {prob['example_out']}
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

{prob['cue_pattern']}

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

{prob['cue_invariant']}

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

{prob['cue_traps']}

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

{prob['intuition']}

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | {prob['ladder']['brute']} |
| **2. Key Leap** | {prob['ladder']['leap']} |
| **3. Optimal** | **{prob['ladder']['optimal']}** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
{dry_rows}

### Complexity Analysis

- **Time Complexity:** `{prob['time']}`
- **Space Complexity:** `{prob['space']}`

### Verified C++ Implementation ([`{prob['source']}`]({src_link}))
{code_note}{extra_html_note}
```cpp
{code}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

{prob['self_check']}

</details>

</details>

---

<p align="center">
  {prev_nav} &nbsp; · &nbsp; <a href="{folder_readme}">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; {next_nav}
</p>
"""


def build_folder_readme(folder_rel: str, probs: list):
    folder_dir = REPO_ROOT / folder_rel
    meta = FOLDER_META[folder_rel]
    root_link = rel_link(folder_dir, "README.md")
    studio_link = rel_link(folder_dir, "docs/index.html")

    # Show up to 4 animated 3D SVG preview cards in a crisp 2-column table
    featured = probs[:4]
    gallery_rows = []
    for i in range(0, len(featured), 2):
        cells = []
        for p in featured[i : i + 2]:
            svg_l = rel_link(folder_dir, f"docs/visuals/problems/{p['slug']}.svg")
            card_l = rel_link(folder_dir, f"docs/problems/{p['slug']}.md")
            cells.append(
                f'<td width="50%" valign="top">\n'
                f'<a href="{card_l}"><img src="{svg_l}" alt="{p["title"]}" width="100%" /></a><br/>\n'
                f'<strong><a href="{card_l}">#{p["id"]:03d} · {p["title"]}</a></strong><br/>\n'
                f'<sub><code>{p["pattern"]}</code> · {p["time"]}</sub>\n'
                f'</td>'
            )
        if len(cells) == 1:
            cells.append('<td width="50%"></td>')
        gallery_rows.append("<tr>\n" + "\n".join(cells) + "\n</tr>")
    gallery_html = "<table>\n" + "\n".join(gallery_rows) + "\n</table>"

    table_rows = []
    for p in probs:
        card_l = rel_link(folder_dir, f"docs/problems/{p['slug']}.md")
        src_l = rel_link(folder_dir, p["source"])
        svg_l = rel_link(folder_dir, f"docs/visuals/problems/{p['slug']}.svg")
        table_rows.append(
            f"| `#{p['id']:03d}` | **[{p['title']}]({card_l})** | {diff_badge(p['difficulty'])} | `{p['pattern']}` | `{p['time']}` | [3D SVG]({svg_l}) · [C++]({src_l}) |"
        )

    return f"""# {meta['title']} ({len(probs)} Active-Recall Modules)

> **[← Back to DSA 3D Atlas]({root_link})** · **[Open Interactive 3D Recall Studio]({studio_link})**

{meta['tagline']}

## Animated 3D Visual Anchors

{gallery_html}

## Complete Active-Recall Checklist

Click any problem title to open its **Active-Recall Study Card** (with animated 3D visual, progressive hidden recall hints, step-by-step trace, and verified C++ answer).

| # | Problem &amp; Recall Card | Difficulty | Pattern Trigger | Time | Links |
| :---: | :--- | :---: | :--- | :---: | :---: |
{chr(10).join(table_rows)}
"""


def build_parent_folder_readme(parent_rel: str, title: str, intro: str, children: list):
    parent_dir = REPO_ROOT / parent_rel
    root_link = rel_link(parent_dir, "README.md")
    rows = []
    for child_rel, label, count, desc in children:
        lnk = rel_link(parent_dir, f"{child_rel}/README.md")
        rows.append(f"| **[{label}]({lnk})** | `{count}` | {desc} |")
    return f"""# {title}

> **[← Back to DSA 3D Atlas]({root_link})**

{intro}

| Sub-Track | Problems | Focus |
| :--- | :---: | :--- |
{chr(10).join(rows)}
"""


def build_root_readme(cat_counts):
    # Pick 6 visually diverse showcase problems for the 2x3 Featured 3D Dry Runs gallery
    showcase_slugs = [
        "array-medium-spiral-matrix",
        "lc-2076-restricted-friend-requests",
        "lc-1882-process-tasks-using-servers",
        "sw-subarrays-k-different-integers",
        "bsearch-rotated-sorted-array",
        "cpp-threading-7-try-lock-variants",
    ]
    by_slug = {p["slug"]: p for p in ALL_PROBLEMS}
    showcase_rows = []
    for i in range(0, len(showcase_slugs), 2):
        cells = []
        for sl in showcase_slugs[i : i + 2]:
            p = by_slug[sl]
            card = f"docs/problems/{p['slug']}.md"
            svg = f"docs/visuals/problems/{p['slug']}.svg"
            src = url_path(p["source"])
            cells.append(
                f'<td width="50%" valign="top">\n'
                f'<a href="{card}"><img src="{svg}" alt="{p["title"]} 3D animation" width="100%" /></a><br/>\n'
                f'<strong><a href="{card}">#{p["id"]:03d} · {p["title"]}</a></strong><br/>\n'
                f'<sub><code>{p["pattern"]}</code> · {p["time"]} · <a href="{src}">C++ source</a></sub>\n'
                f'</td>'
            )
        showcase_rows.append("<tr>\n" + "\n".join(cells) + "\n</tr>")
    showcase_html = "<table>\n" + "\n".join(showcase_rows) + "\n</table>"

    # Topic Hub quick-jump matrix
    folder_order = [
        "Array/Easy", "Array/Medium", "Array/Hard",
        "BinmarySearch/easy", "slidingWindow", "Sorting",
        "graph", "string", "recursion",
        "bit manipulation", "Daily leetcode",
        "Basics", "STL", "Patterns", "Threading",
    ]
    by_folder = defaultdict(list)
    for p in ALL_PROBLEMS:
        by_folder[p["folder"]].append(p)

    hub_rows = []
    for fl in folder_order:
        meta = FOLDER_META[fl]
        cnt = len(by_folder[fl])
        fl_link = url_path(f"{fl}/README.md")
        hub_rows.append(f"| **[{meta['title']}]({fl_link})** | `{cnt}` | {meta['tagline']} |")

    # Complete 100-problem collapsible category index
    by_cat = defaultdict(list)
    for p in ALL_PROBLEMS:
        by_cat[p["category"]].append(p)

    cat_blocks = []
    for idx, cat in enumerate(CATEGORIES_ORDER):
        probs = by_cat[cat]
        open_attr = " open" if idx in (0, 8) else ""
        rows = []
        for p in probs:
            card = f"docs/problems/{p['slug']}.md"
            svg = f"docs/visuals/problems/{p['slug']}.svg"
            src = url_path(p["source"])
            rows.append(
                f"| `#{p['id']:03d}` | **[{p['title']}]({card})** | {diff_badge(p['difficulty'])} | `{p['pattern']}` | `{p['time']}` | [3D Visual]({svg}) · [C++]({src}) |"
            )
        cat_blocks.append(
            f'<details{open_attr}>\n'
            f'<summary><strong>{cat} ({len(probs)} problems)</strong> — click to expand recall index</summary>\n\n'
            f'| # | Problem &amp; Active-Recall Card | Difficulty | Pattern Trigger | Time | Assets |\n'
            f'| :---: | :--- | :---: | :--- | :---: | :---: |\n'
            + "\n".join(rows)
            + "\n\n</details>\n"
        )

    return f"""<p align="center">
  <a href="docs/index.html">
    <img src="docs/visuals/hero-3d-atlas.svg" alt="DSA 3D Active Recall Vault — 100 C++ problems with custom animated 3D isometric structures and active-recall flashcards" width="100%" />
  </a>
</p>

<p align="center">
  <strong>100 C++ DSA Problems &amp; Systems Modules · 100 Animated 3D Visual Anchors · Progressive Active-Recall Flashcards</strong>
</p>

<p align="center">
  <a href="#featured-3d-algorithm-animations"><strong>3D Animations</strong></a> &nbsp; / &nbsp;
  <a href="#browse-by-3d-domain-hub"><strong>Topic Hubs</strong></a> &nbsp; / &nbsp;
  <a href="#complete-100-problem-active-recall-vault"><strong>All 100 Recall Cards</strong></a> &nbsp; / &nbsp;
  <a href="docs/index.html"><strong>Interactive 3D Recall Studio (WebGL/3D Canvas)</strong></a> &nbsp; / &nbsp;
  <a href="docs/last-train.md"><strong>Midnight BFS Puzzle</strong></a>
</p>

---

## How to Revise with Active Recall (30-Second Loop)

Instead of passively re-reading code and forgetting it a week later, **every single problem in this repository** is rebuilt as a **3D visual memory anchor + hidden flashcard**:

1. **Glance at the Animated 3D Structure** — Each question opens with a bespoke animated 3D isometric SVG (sliding glass cages, 3D binary search laser cuts, 3D matrix plinths, dual min-heap towers, DSU bitset islands, DP staircases, or 3D mutex vaults) showing the core invariant in motion.
2. **Test Your Memory Before Clicking** — The problem statement, example I/O, and target complexity sit on top, while the **Pattern Trigger**, **Core Invariant**, **Bug Traps**, **Dry Run**, and **Verified C++ Solution** stay folded inside progressive `<details>` drawers.
3. **Launch the Interactive 3D Studio** — Open [`docs/index.html`](docs/index.html) locally (works 100% offline with zero build step!) or enable **GitHub Pages (`/docs`)** to orbit all 100 problems as an interactive **3D Knowledge Helix**, step through every algorithm frame-by-frame in real-time 3D, and track your spaced-repetition mastery (`Forgot` / `Shaky` / `Mastered`).

---

## 3D Architectural Domain Skyline

<p align="center">
  <img src="docs/visuals/pattern-cube-map.svg" alt="3D isometric architectural skyline of all 100 DSA problems distributed across 8 core domains" width="100%" />
</p>

---

## Featured 3D Algorithm Animations

Click any animated 3D card below to jump straight into its **Active-Recall Study Sheet**:

{showcase_html}

---

## Browse by 3D Domain Hub

Every topic directory contains its own illustrated gallery and active-recall table:

| Topic Hub | Modules | What You Recall Here |
| :--- | :---: | :--- |
{chr(10).join(hub_rows)}

---

## Complete 100-Problem Active-Recall Vault

Every single problem below has its own **dedicated animated 3D SVG**, **3-stage recall cues**, **step-by-step dry run**, **complexity breakdown**, and **bug-checked C++ implementation**.

{chr(10).join(cat_blocks)}

---

## Visual Story Corner · Last Train Home (BFS Puzzle)

[![A bicycle courier pauses over a rain-soaked railway junction as the last green train pulls into the station.](docs/visuals/last-train.webp)](docs/last-train.md)

**[Last train home](docs/last-train.md)** · Six stations, one closing track. How much longer is the courier's ride to the night market after midnight? Solve it yourself before unfolding the BFS timetable.

<details>
<summary><strong>Classic Editorial Isometric Traces (Original Notebook Trio)</strong></summary>

<br/>

<a href="docs/problems/array-medium-spiral-matrix.md">
  <picture>
    <source media="(max-width: 600px) and (prefers-reduced-motion: reduce)" srcset="docs/visuals/spiral-mobile-still.svg">
    <source media="(prefers-reduced-motion: reduce)" srcset="docs/visuals/spiral-still.svg">
    <source media="(max-width: 600px)" srcset="docs/visuals/spiral-mobile.svg">
    <img src="docs/visuals/spiral.svg" alt="Spiral traversal of a numbered 4 by 4 matrix." width="100%">
  </picture>
</a>

<br/>

<a href="docs/problems/sort-selection-sort.md"><img src="docs/visuals/selection.svg" width="48%" alt="Selection sort first pass isometric trace"></a>
<a href="docs/problems/graph-bfs-traversal.md"><img src="docs/visuals/bfs.svg" width="48%" alt="Breadth-first search isometric trace"></a>

</details>

---

## Enable the Live Interactive 3D Recall Studio

You can run the 3D Interactive Studio in two ways:
- **Locally (instant, zero setup):** Open [`docs/index.html`](docs/index.html) directly in Chrome / Edge / Firefox — all 100 problems, 3D animations, and C++ solutions work 100% offline.
- **On GitHub Pages:** Go to **Settings → Pages → Build and deployment → Branch: `main`, Folder: `/docs`** to publish your live 3D DSA Recall Studio at `https://yashwant938.github.io/DSA/`.

> Regenerate all 102 animated 3D SVGs, 100 active-recall cards, topic hubs, and studio data anytime with: `python scripts/build_atlas.py`
"""


def main():
    PROBLEMS_MD_DIR.mkdir(parents=True, exist_ok=True)
    PROB_VISUALS_DIR.mkdir(parents=True, exist_ok=True)
    DATA_DIR.mkdir(parents=True, exist_ok=True)

    cat_counts = Counter(p["category"] for p in ALL_PROBLEMS)

    # 1. Hero & Pattern Skyline 3D SVGs
    (VISUALS_DIR / "hero-3d-atlas.svg").write_text(
        generate_hero_svg(len(ALL_PROBLEMS)), encoding="utf-8"
    )
    (VISUALS_DIR / "pattern-cube-map.svg").write_text(
        generate_pattern_map_svg(cat_counts), encoding="utf-8"
    )

    # 2. All 100 individual animated 3D SVGs + 100 Active-Recall Cards + Web Studio payload
    studio_payload = []
    by_folder = defaultdict(list)

    for idx, prob in enumerate(ALL_PROBLEMS):
        # SVG
        svg_text = generate_problem_svg(prob)
        (PROB_VISUALS_DIR / f"{prob['slug']}.svg").write_text(svg_text, encoding="utf-8")

        # Recall Markdown Card
        prev_p = ALL_PROBLEMS[idx - 1] if idx > 0 else None
        next_p = ALL_PROBLEMS[idx + 1] if idx + 1 < len(ALL_PROBLEMS) else None
        md_text = build_problem_card(prob, prev_p, next_p)
        (PROBLEMS_MD_DIR / f"{prob['slug']}.md").write_text(md_text, encoding="utf-8")

        by_folder[prob["folder"]].append(prob)

        # Studio JSON item (include real C++ code!)
        code = read_cpp_source(prob["source"])
        studio_item = dict(prob)
        studio_item["code"] = code
        studio_item["svg"] = f"visuals/problems/{prob['slug']}.svg"
        studio_item["card"] = f"problems/{prob['slug']}.md"
        studio_payload.append(studio_item)

    # 3. Topic Folder READMEs (15 leaf folders + 2 parent hubs: Array, BinmarySearch)
    for folder_rel, probs in by_folder.items():
        (REPO_ROOT / folder_rel / "README.md").write_text(
            build_folder_readme(folder_rel, probs), encoding="utf-8"
        )

    (REPO_ROOT / "Array" / "README.md").write_text(
        build_parent_folder_readme(
            "Array",
            "Arrays · Complete 31-Problem Active-Recall Hub",
            "Master all 31 array problems across Easy, Medium, and Hard tracks — every question paired with a 3D isometric animation and progressive recall card.",
            [
                ("Array/Easy", "Arrays · Easy", len(by_folder["Array/Easy"]), FOLDER_META["Array/Easy"]["tagline"]),
                ("Array/Medium", "Arrays · Medium", len(by_folder["Array/Medium"]), FOLDER_META["Array/Medium"]["tagline"]),
                ("Array/Hard", "Arrays · Hard", len(by_folder["Array/Hard"]), FOLDER_META["Array/Hard"]["tagline"]),
            ],
        ),
        encoding="utf-8",
    )
    (REPO_ROOT / "BinmarySearch" / "README.md").write_text(
        build_parent_folder_readme(
            "BinmarySearch",
            "Binary Search · Active-Recall Hub",
            "Logarithmic search-space halving, exact bounds, and rotated sorted array patterns.",
            [
                ("BinmarySearch/easy", "Binary Search Essentials", len(by_folder["BinmarySearch/easy"]), FOLDER_META["BinmarySearch/easy"]["tagline"]),
            ],
        ),
        encoding="utf-8",
    )

    # 4. Flagship Root README.md
    (REPO_ROOT / "README.md").write_text(build_root_readme(cat_counts), encoding="utf-8")

    # 5. Studio Data Payload (JS global + JSON)
    (DATA_DIR / "problems.json").write_text(
        json.dumps(studio_payload, indent=2, ensure_ascii=False), encoding="utf-8"
    )
    js_blob = (
        "// Auto-generated by scripts/build_atlas.py — 100 DSA Active-Recall Modules\n"
        "window.DSA_CATEGORIES = " + json.dumps(CATEGORIES_ORDER, ensure_ascii=False) + ";\n"
        "window.DSA_PROBLEMS = " + json.dumps(studio_payload, ensure_ascii=False) + ";\n"
    )
    (DATA_DIR / "problems.js").write_text(js_blob, encoding="utf-8")

    print(f"SUCCESS: Generated {len(ALL_PROBLEMS)} 3D SVGs, {len(ALL_PROBLEMS)} Recall Cards, "
          f"{len(by_folder) + 2} Topic Hub READMEs, Hero + Skyline SVGs, Root README, and Studio Data!")


if __name__ == "__main__":
    main()
