# #057 · Number of Islands (Grid Connected Components, LC 200)

> **[DSA 3D Atlas](../../README.md)** · **[Graphs & Grid Traversal](../../graph/README.md)** · **[Open in 3D Interactive Studio](../index.html#graph-number-of-islands)** · **[C++ Source](../../graph/number%20ofisland.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Graphs** | 🟡 Medium | `2D Grid BFS/DFS Flood Traversal` | **O(R · C)** time · **O(R · C)** space |

<p align="center">
  <img src="../visuals/problems/graph-number-of-islands.svg" alt="Number of Islands (Grid Connected Components, LC 200) — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Given a 2D grid of `'1'` (land) and `'0'` (water), count the total number of separate islands formed by connected land cells.

```text
Input:  3×4 grid with two disconnected clusters of 1s
Output: 2 islands
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Count islands on a grid → scan every cell `(r, c)`; whenever you find unvisited land `'1'`, increment `cnt++` and BFS/DFS-flood its whole landmass!

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

Check bounds `0 <= nr < n && 0 <= nc < m`, land `grid[nr][nc] == '1'`, and `!vis[nr][nc]` before enqueuing.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Original file had a sneaky typo `if(nrow>=0; nrow<n ...)` (semicolon instead of `&&` — fixed!). Note GFG uses 8-directional (`delrow, delcol ∈ {-1,0,1}`) while LeetCode 200 uses 4-directional!

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

A grid is just an implicit graph where each cell has 4 (or 8) neighbors — identical logic to Connected Components.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Re-flood overlapping land tiles repeatedly |
| **2. Key Leap** | Scan grid once; every unvisited `'1'` increments count & floods whole island |
| **3. Optimal** | **Grid BFS/DFS flood → `O(R · C)` / `O(R · C)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **(0,0) = '1'** | `cnt=1 → BFS floods island 1` | Marks {(0,0),(0,1),(1,0)} |
| **water cells** | `skip '0' and visited '1'` | Keep scanning |
| **(2,2) = '1'** | `cnt=2 → BFS floods island 2` | Marks {(2,2),(2,3)} → ans=2 |

### Complexity Analysis

- **Time Complexity:** `O(R · C)`
- **Space Complexity:** `O(R · C)`

### Verified C++ Implementation ([`graph/number ofisland.cpp`](../../graph/number%20ofisland.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;

// Number of Islands (Grid BFS Flood): O(R * C) time, O(R * C) space.
void bfsFlood(int sr, int sc, vector<vector<int>>& vis, const vector<vector<char>>& grid) {
    int n = static_cast<int>(grid.size());
    int m = static_cast<int>(grid[0].size());
    queue<pair<int, int>> q;
    vis[sr][sc] = 1;
    q.push({sr, sc});

    while (!q.empty()) {
        int r = q.front().first;
        int c = q.front().second;
        q.pop();
        for (int dr = -1; dr <= 1; dr++) {
            for (int dc = -1; dc <= 1; dc++) {
                int nr = r + dr, nc = c + dc;
                if (nr >= 0 && nr < n && nc >= 0 && nc < m &&
                    grid[nr][nc] == '1' && !vis[nr][nc]) {
                    vis[nr][nc] = 1;
                    q.push({nr, nc});
                }
            }
        }
    }
}

int numIslands(const vector<vector<char>>& grid) {
    if (grid.empty() || grid[0].empty()) return 0;
    int n = static_cast<int>(grid.size()), m = static_cast<int>(grid[0].size());
    vector<vector<int>> vis(n, vector<int>(m, 0));
    int count = 0;
    for (int r = 0; r < n; r++) {
        for (int c = 0; c < m; c++) {
            if (!vis[r][c] && grid[r][c] == '1') {
                count++;
                bfsFlood(r, c, vis, grid);
            }
        }
    }
    return count;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;
    vector<vector<char>> grid(n, vector<char>(m));
    for (int r = 0; r < n; r++)
        for (int c = 0; c < m; c++)
            cin >> grid[r][c];

    cout << numIslands(grid) << '\n';
    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

How do you eliminate the `vis` matrix to save O(R·C) space (if mutating input is allowed)? Sink visited land in-place by setting `grid[nr][nc] = '0'`!

</details>

</details>

---

<p align="center">
  [← #056 Number of Connected Components in Undirected Graph](graph-connected-components.md) &nbsp; · &nbsp; <a href="../../graph/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#058 Flood Fill Algorithm (LC 733) →](graph-flood-fill.md)
</p>
