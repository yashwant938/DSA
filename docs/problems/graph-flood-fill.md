# #058 · Flood Fill Algorithm (LC 733)

> **[DSA 3D Atlas](../../README.md)** · **[Graphs & Grid Traversal](../../graph/README.md)** · **[Open in 3D Interactive Studio](../index.html#graph-flood-fill)** · **[C++ Source](../../graph/flood%20fillalgo.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Graphs** | 🟢 Easy | `4-Directional Same-Color Grid DFS` | **O(R · C)** time · **O(R · C) recursion stack** space |

<p align="center">
  <img src="../visuals/problems/graph-flood-fill.svg" alt="Flood Fill Algorithm (LC 733) — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Starting from pixel `(sr, sc)` in an image grid, recolor it and all 4-directionally connected pixels sharing its original color to `newColor`.

```text
Input:  image=[[1,1,1],[1,1,0],[1,0,1]], (sr,sc)=(1,1), color=2
Output: [[2,2,2],[2,2,0],[2,0,1]]
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Paint-bucket tool on a 2D grid → save `origColor = image[sr][sc]`; if `origColor == newColor` return immediately, else 4-way DFS recoloring every matching neighbor!

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

Changing `image[r][c] = newColor` BEFORE recursing acts as your `visited` marker (as long as `origColor != newColor`).

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Original file was 0 bytes — now populated! **CRITICAL TRAP**: forgetting `if (origColor == newColor) return image;` triggers INFINITE RECURSION (stack overflow)!

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Because every painted cell stops matching `origColor`, the paint wave expands naturally across the connected same-color region and terminates cleanly.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Iterative full-grid neighbor relaxation passes → `O((RC)²)` |
| **2. Key Leap** | Guard `orig == new`, then 4-way DFS recoloring connected pixels once |
| **3. Optimal** | **Single-pass 4-way DFS → `O(R · C)` / `O(R · C)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **Start (1,1)** | `orig=1 → paint 2` | Guard 1 != 2 passed |
| **4 neighbors** | `(0,1), (1,0) match 1 → paint 2` | (1,2)=0 & (2,1)=0 blocked |
| **Cascade** | `(0,0), (0,2) painted 2` | (2,2)=1 unreachable (diagonal!) |

### Complexity Analysis

- **Time Complexity:** `O(R · C)`
- **Space Complexity:** `O(R · C) recursion stack`

### Verified C++ Implementation ([`graph/flood fillalgo.cpp`](../../graph/flood%20fillalgo.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;

// LeetCode 733: Flood Fill (4-directional DFS)
class Solution {
    void dfs(int r, int c, int origColor, int newColor, vector<vector<int>>& image) {
        int n = static_cast<int>(image.size());
        int m = static_cast<int>(image[0].size());
        if (r < 0 || r >= n || c < 0 || c >= m || image[r][c] != origColor) return;

        image[r][c] = newColor;
        static const int dr[4] = {-1, 0, 1, 0};
        static const int dc[4] = {0, 1, 0, -1};
        for (int k = 0; k < 4; k++) {
            dfs(r + dr[k], c + dc[k], origColor, newColor, image);
        }
    }

public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int origColor = image[sr][sc];
        if (origColor != color) {
            dfs(sr, sc, origColor, color, image);
        }
        return image;
    }
};
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

Why does cell `(2, 2)` remain `1` in the example? Flood fill uses **4-directional** adjacency (up/down/left/right) — diagonal connections don't pass paint!

</details>

</details>

---

<p align="center">
  [← #057 Number of Islands (Grid Connected Components, LC 200)](graph-number-of-islands.md) &nbsp; · &nbsp; <a href="../../graph/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#059 Prim's Minimum Spanning Tree (MST) →](graph-prims-mst.md)
</p>
