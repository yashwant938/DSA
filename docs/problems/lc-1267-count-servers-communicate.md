# #071 · LC 1267 · Count Servers that Communicate

> **[DSA 3D Atlas](../../README.md)** · **[Daily LeetCode Arena](../../Daily%20leetcode/README.md)** · **[Open in 3D Interactive Studio](../index.html#lc-1267-count-servers-communicate)** · **[C++ Source](../../Daily%20leetcode/1267_Count_server_that%20communicate.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Daily LeetCode** | 🟡 Medium | `Row & Column Degree Projection (2-Pass)` | **O(m · n)** time · **O(m + n)** space |

<p align="center">
  <img src="../visuals/problems/lc-1267-count-servers-communicate.svg" alt="LC 1267 · Count Servers that Communicate — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Given an `m × n` binary grid (`1` = server, `0` = empty), two servers communicate if they share a row or a column. Count how many servers can communicate with at least one other server.

```text
Input:  [[1,1,0,0],[0,0,1,0],[0,0,1,0],[0,0,0,1]]
Output: 4 (corner (3,3) is isolated)
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Row-or-col peer existence → NO DFS/DSU needed! Precompute `rowCount[i]` and `colCount[j]`; a server at `(i, j)` communicates iff `rowCount[i] > 1 || colCount[j] > 1`!

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

Because `(i, j)` itself contributes 1 to both its row and column, `count > 1` guarantees at least one OTHER server shares that line.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Don't add `rowCount` and `colCount` directly (you'd double-count servers at intersections!) — simply count grid cells where `grid[i][j] == 1 && (row[i] > 1 || col[j] > 1)`.

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Projecting the 2D grid onto two 1D histograms reduces graph reachability to an O(1) lookup per cell.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Run BFS/DFS or check entire row+col per server → `O(mn(m+n))` |
| **2. Key Leap** | Pre-tally `rowCount[i]` and `colCount[j]` in 1 pass, then O(1) check `> 1` |
| **3. Optimal** | **Row/Col degree projection → `O(m · n)` / `O(m + n)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **Pass 1** | `Rows=[2,1,1,1], Cols=[1,1,2,1]` | Tally servers per line |
| **Pass 2** | `(0,0),(0,1): Row=2 ✓; (1,2),(2,2): Col=2 ✓` | 4 communicating servers |
| **Check (3,3)** | `Row=1 & Col=1 ✗` | Isolated server excluded |

### Complexity Analysis

- **Time Complexity:** `O(m · n)`
- **Space Complexity:** `O(m + n)`

### Verified C++ Implementation ([`Daily leetcode/1267_Count_server_that communicate.cpp`](../../Daily%20leetcode/1267_Count_server_that%20communicate.cpp))

```cpp
class Solution {
public:
    int countServers(vector<vector<int>>& grid) {
        vector<int> Rows(grid.size());
        vector<int> Col(grid[0].size());
        
        // Calculate row and column sums
        for (int i = 0; i < grid.size(); i++) {
            for (int j = 0; j < grid[0].size(); j++) {
                Rows[i] += grid[i][j];
                Col[j] += grid[i][j];
            }
        }
        
        int ans = 0;
        for (int i = 0; i < grid.size(); i++) {
            for (int j = 0; j < grid[0].size(); j++) {
                if (grid[i][j] == 1 && (Rows[i] > 1 || Col[j] > 1)) {
                    ans++;
                }
            }
        }
        return ans;
    }
};
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

Could you count isolated servers instead and subtract from `totalServers`? Yes — isolated iff `row[i] == 1 && col[j] == 1`!

</details>

</details>

---

<p align="center">
  [← #070 LC 1021 · Remove Outermost Parentheses](lc-1021-remove-outermost-parentheses.md) &nbsp; · &nbsp; <a href="../../Daily%20leetcode/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#072 LC 1357 · Apply Discount Every n Orders →](lc-1357-apply-discount-every-n-orders.md)
</p>
