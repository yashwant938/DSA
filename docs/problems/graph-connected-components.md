# #056 · Number of Connected Components in Undirected Graph

> **[DSA 3D Atlas](../../README.md)** · **[Graphs & Grid Traversal](../../graph/README.md)** · **[Open in 3D Interactive Studio](../index.html#graph-connected-components)** · **[C++ Source](../../graph/number%20of%20connectedcomponent.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Graphs** | 🟡 Medium | `Outer Loop + DFS Flood per Component` | **O(V + E)** time · **O(V + E)** space |

<p align="center">
  <img src="../visuals/problems/graph-connected-components.svg" alt="Number of Connected Components in Undirected Graph — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Given `V` vertices (`0..V-1`) and an undirected `edges` list, count how many separate connected components exist in the graph.

```text
Input:  V = 5, edges = [[0,1], [1,2], [3,4]]
Output: 2 components ({0,1,2} and {3,4})
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Disconnected graph → wrap DFS/BFS inside `for (int i = 0; i < V; i++) if (!vis[i]) { components++; dfs(i); }`!

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

Each DFS invocation marks EVERY vertex in `i`'s entire connected island, so `components` increments strictly once per island.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Isolated vertices with zero edges STILL count as their own component — always loop `0..V-1`, never just over vertices appearing in `edges`!

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

One traversal paints an entire island. Counting how many times you have to dip your brush into an unpainted vertex gives the exact island count.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Run BFS/DFS from every vertex without shared `vis[]` → `O(V(V+E))` |
| **2. Key Leap** | Share one `vis[]` across outer `0..V-1` loop; count fresh launches |
| **3. Optimal** | **Multi-source DFS sweep → `O(V + E)` / `O(V + E)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **i = 0** | `Unvisited! comp=1` | DFS paints {0, 1, 2} |
| **i = 1, 2** | `Already visited → skip` | No new component |
| **i = 3** | `Unvisited! comp=2` | DFS paints {3, 4} → ans = 2 |

### Complexity Analysis

- **Time Complexity:** `O(V + E)`
- **Space Complexity:** `O(V + E)`

### Verified C++ Implementation ([`graph/number of connectedcomponent.cpp`](../../graph/number%20of%20connectedcomponent.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;

// Connected Components in an Undirected Graph: O(V + E) time, O(V + E) space.
class Solution {
    void dfs(int node, const vector<vector<int>>& adj, vector<int>& vis) {
        vis[node] = 1;
        for (int nei : adj[node]) {
            if (!vis[nei]) dfs(nei, adj, vis);
        }
    }

public:
    int countConnected(int V, const vector<vector<int>>& edges) {
        vector<vector<int>> adj(V);
        for (const auto& e : edges) {
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
        }

        vector<int> vis(V, 0);
        int components = 0;
        for (int i = 0; i < V; i++) {
            if (!vis[i]) {
                components++;
                dfs(i, adj, vis);
            }
        }
        return components;
    }
};
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

What alternative data structure solves this dynamically as edges stream in online? Disjoint Set Union (Union-Find): start with `V` components and decrement on every successful union!

</details>

</details>

---

<p align="center">
  [← #055 Depth-First Search (DFS) Traversal](graph-dfs-traversal.md) &nbsp; · &nbsp; <a href="../../graph/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#057 Number of Islands (Grid Connected Components, LC 200) →](graph-number-of-islands.md)
</p>
