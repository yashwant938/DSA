# #055 · Depth-First Search (DFS) Traversal

> **[DSA 3D Atlas](../../README.md)** · **[Graphs & Grid Traversal](../../graph/README.md)** · **[Open in 3D Interactive Studio](../index.html#graph-dfs-traversal)** · **[C++ Source](../../graph/dfs.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Graphs** | 🟢 Easy | `Recursive Call-Stack Deep Dive` | **O(V + E)** time · **O(V)** space |

<p align="center">
  <img src="../visuals/problems/graph-dfs-traversal.svg" alt="Depth-First Search (DFS) Traversal — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Given an adjacency list `adj`, return the Depth-First Search traversal order starting from node `0`.

```text
Input:  0→[1,2], 1→[0,3], 2→[0,4], 3→[1], 4→[2]
Output: [0, 1, 3, 2, 4]
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Explore one branch all the way to a dead end before backtracking → mark `vis[u] = 1`, record `u`, and recurse into every unvisited neighbor.

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

The call stack always holds the exact simple path from `0` to the currently explored vertex.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Original `graph/dfs.cpp` accidentally contained a copy-paste of `bfs()`! Fixed with true recursive DFS. Watch stack overflow on skewed chains of `10^5` nodes (use explicit `stack<int>` if needed).

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

DFS plunges as deep as possible along the first unvisited edge, only rewinding when no unvisited exits remain — the backbone of cycle detection, topo sort, and Tarjan's SCC.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Adjacency-matrix full row scans → `O(V²)` |
| **2. Key Leap** | Adjacency list + recursive deep dive marking visited once per node |
| **3. Optimal** | **Recursive DFS traversal → `O(V + E)` / `O(V)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **Visit 0** | `order=[0], dive → 1` | First unvisited neighbor |
| **Visit 1→3** | `order=[0,1,3]` | 3 is dead end → backtrack |
| **Back to 0→2→4** | `order=[0,1,3,2,4]` | Second branch complete |

### Complexity Analysis

- **Time Complexity:** `O(V + E)`
- **Space Complexity:** `O(V)`

### Verified C++ Implementation ([`graph/dfs.cpp`](../../graph/dfs.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;

class Solution {
    void dfsHelper(int node, const vector<vector<int>>& adj, vector<int>& vis, vector<int>& order) {
        vis[node] = 1;
        order.push_back(node);
        for (int nei : adj[node]) {
            if (!vis[nei]) {
                dfsHelper(nei, adj, vis, order);
            }
        }
    }

public:
    vector<int> dfs(const vector<vector<int>>& adj) {
        int n = static_cast<int>(adj.size());
        vector<int> vis(n, 0), order;
        if (n > 0) dfsHelper(0, adj, vis, order);
        return order;
    }
};
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

What data structure turns recursive DFS into iterative DFS? A LIFO `std::stack` (pushing neighbors in reverse order if you want identical left-to-right visit order).

</details>

</details>

---

<p align="center">
  [← #054 Breadth-First Search (BFS) Traversal](graph-bfs-traversal.md) &nbsp; · &nbsp; <a href="../../graph/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#056 Number of Connected Components in Undirected Graph →](graph-connected-components.md)
</p>
