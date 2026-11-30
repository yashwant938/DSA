"""
Integrity & Verification Suite for yashwant938/DSA 3D Active Recall Atlas.
Validates:
  1. All 102 SVGs parse as strict XML with CSS animations & reduced-motion support.
  2. Every relative link/image across README.md, 17 Topic Hubs, and 100 Recall Cards resolves on disk.
  3. docs/data/problems.json has 100 complete entries with non-empty code & frames.
  4. All 27 newly populated or bug-fixed C++ files compile cleanly with g++ -fsyntax-only.
"""

import json
import os
from pathlib import Path
import re
import subprocess
import sys
from urllib.parse import unquote
import xml.etree.ElementTree as ET

REPO_ROOT = Path(__file__).resolve().parent.parent


def check_svgs():
    svg_files = [
        REPO_ROOT / "docs/visuals/hero-3d-atlas.svg",
        REPO_ROOT / "docs/visuals/pattern-cube-map.svg",
    ] + sorted((REPO_ROOT / "docs/visuals/problems").glob("*.svg"))

    assert len(svg_files) == 102, f"Expected 102 SVGs, found {len(svg_files)}"
    errors = []
    for p in svg_files:
        raw = p.read_text(encoding="utf-8")
        try:
            ET.fromstring(raw)
        except ET.ParseError as exc:
            errors.append(f"XML error in {p.name}: {exc}")
        if "@keyframes" not in raw:
            errors.append(f"Missing @keyframes animation in {p.name}")
        if "prefers-reduced-motion" not in raw:
            errors.append(f"Missing prefers-reduced-motion in {p.name}")
    assert not errors, "SVG errors:\n" + "\n".join(errors[:10])
    print(f"[PASS] All {len(svg_files)} animated 3D SVGs parsed cleanly as valid XML with animations.")


def check_markdown_links():
    md_files = [REPO_ROOT / "README.md"]
    md_files += sorted((REPO_ROOT / "docs/problems").glob("*.md"))
    for p in REPO_ROOT.rglob("README.md"):
        if ".git" not in p.parts and "ml" not in p.parts and p not in md_files:
            md_files.append(p)

    code_fence_re = re.compile(r"```.*?```", re.DOTALL)
    inline_code_re = re.compile(r"`[^`]+`")
    link_re = re.compile(r'(?:href|src)="([^"]+)"|\]\(([^)]+)\)')
    broken = []
    total_links = 0
    for md in md_files:
        text = md.read_text(encoding="utf-8")
        text = code_fence_re.sub("", text)
        text = inline_code_re.sub("", text)
        for m in link_re.finditer(text):
            target = m.group(1) or m.group(2)
            if not target or target.startswith(("http://", "https://", "mailto:", "#")):
                continue
            clean = unquote(target.split("#")[0].split("?")[0])
            if not clean:
                continue
            total_links += 1
            resolved = (md.parent / clean).resolve()
            if not resolved.exists():
                broken.append(f"{md.relative_to(REPO_ROOT)} -> {target}")

    assert not broken, f"Found {len(broken)} broken links:\n" + "\n".join(broken[:15])
    print(f"[PASS] All {total_links} relative links across {len(md_files)} Markdown files resolve on disk.")


def check_studio_data():
    data = json.loads((REPO_ROOT / "docs/data/problems.json").read_text(encoding="utf-8"))
    assert len(data) == 100, f"Expected 100 studio entries, got {len(data)}"
    for item in data:
        assert item["code"].strip(), f"Empty code in {item['slug']}"
        assert len(item["viz"]["frames"]) >= 2, f"Too few frames in {item['slug']}"
        assert (REPO_ROOT / "docs" / item["svg"]).is_file(), f"Missing SVG {item['svg']}"
        assert (REPO_ROOT / "docs" / item["card"]).is_file(), f"Missing card {item['card']}"
    assert (REPO_ROOT / "docs/index.html").is_file()
    assert (REPO_ROOT / "docs/styles.css").is_file()
    assert (REPO_ROOT / "docs/app.js").is_file()
    print("[PASS] Studio payload (100 problems + 3D frames + C++ sources) & web assets verified.")


def check_cpp_syntax():
    files_to_check = [
        "Array/Easy/MaximumConsecutiveOne.cpp",
        "Array/Easy/MoveZeroesToEnd.cpp",
        "Array/Easy/UnionOf2sortedarray.cpp",
        "Array/Easy/removeDuplicate.cpp",
        "Array/Easy/linearSearch.cpp",
        "Array/Easy/leftRotate.cpp",
        "Array/Medium/NumberApearsonce.cpp",
        "Array/Medium/stockBuyAndSell.cpp",
        "Array/Medium/rearrange.cpp",
        "Array/Medium/spiralmatrixtraversal.cpp",
        "Array/Medium/rotatematrixby90.cpp",
        "Array/Medium/setmatrixzeroes.cpp",
        "Array/Medium/coutnsubarray.cpp",
        "Array/Medium/leader.cpp",
        "Array/Medium/LongestSubarraywithsumk.cpp",
        "Array/Medium/nextPermutation.cpp",
        "Array/Medium/TwoSum.cpp",
        "Array/Hard/3sum.cpp",
        "Array/Hard/countsubaarywithxork.cpp",
        "Array/Hard/findReaptyingand missin.cpp",
        "Array/Hard/meregewithoutextra.cpp",
        "Array/Hard/mergeallinetveral.cpp",
        "Array/Hard/subarraymaximumprod.cpp",
        "Basics/basics.cpp",
        "BinmarySearch/easy/BinarySearch.cpp",
        "BinmarySearch/easy/lowerbound.cpp",
        "BinmarySearch/easy/Upperbound.cpp",
        "Daily leetcode/1524_Number of sub array with odd.cpp",
        "Daily leetcode/2124_checkifallaappearsbeforeallb.cpp",
        "Daily leetcode/3041_Maximize consecutive element an array after modification.cpp",
        "Daily leetcode/3789_MinimumCostToAcquireRequiredItems.cpp",
        "Daily leetcode/Count_Days_Spend_Together.cpp",
        "graph/dfs.cpp",
        "graph/flood fillalgo.cpp",
        "graph/number of connectedcomponent.cpp",
        "graph/number ofisland.cpp",
        "graph/Prims.cpp",
        "slidingWindow/11subaraywithkdiffrent.cpp",
        "slidingWindow/8longestrepeatingcharreplacenment.cpp",
        "slidingWindow/constantWindow.cpp",
        "slidingWindow/fruitIntoBasket.cpp",
        "slidingWindow/longestsubarraywithsumlessthenk.cpp",
        "slidingWindow/longestsubstringwithatmostkdisnticnt.cpp",
        "Sorting/bubblesort.cpp",
        "Sorting/insertuionsort.cpp",
    ]
    failed = []
    for rel in files_to_check:
        res = subprocess.run(
            ["g++", "-std=c++14", "-fsyntax-only", str(REPO_ROOT / rel)],
            capture_output=True,
            text=True,
        )
        if res.returncode != 0:
            failed.append(f"{rel}:\n{res.stderr.strip()}")
    assert not failed, "C++ compile failures:\n" + "\n".join(failed)
    print(f"[PASS] All {len(files_to_check)} populated & bug-fixed C++ files compile with 0 errors!")


if __name__ == "__main__":
    check_svgs()
    check_markdown_links()
    check_studio_data()
    check_cpp_syntax()
    print("\nALL VERIFICATION CHECKS PASSED 100%!")
