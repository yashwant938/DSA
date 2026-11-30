# #059 · Prim's Minimum Spanning Tree (MST)

> **[DSA 3D Atlas](../../README.md)** · **[Graphs & Grid Traversal](../../graph/README.md)** · **[Open in 3D Interactive Studio](../index.html#graph-prims-mst)** · **[C++ Source](../../graph/Prims.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Graphs** | 🟡 Medium | `Greedy Cut + Min-Heap Priority Queue` | **O(E log V)** time · **O(V + E)** space |

<p align="center">
  <img src="../visuals/problems/graph-prims-mst.svg" alt="Prim's Minimum Spanning Tree (MST) — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Given a connected weighted undirected graph with `V` vertices, find the minimum total edge weight needed to connect all vertices with no cycles.

```text
Input:  V=4: (0-1:1), (0-2:4), (1-2:2), (1-3:5), (2-3:3)
Output: MST weight = 6 (edges 0-1, 1-2, 2-3)
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Grow one tree greedily from node `0` → keep a **min-heap** of `{edgeWeight, node}` crossing from the tree to outside; pop cheapest unvisited node, add `wt`, push its unvisited neighbors!

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

By the Cut Property, the minimum-weight edge crossing between `inMST` and `not inMST` is ALWAYS safe to include in an MST.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Original file was 0 bytes — now populated! Mark `inMST[u] = 1` **ON POP** (NOT on push!), because a shorter edge to `u` might arrive later in the heap before `u` is finalized!

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Unlike BFS (mark on push), Prim's & Dijkstra's pop the globally optimal candidate lazily — so a vertex is only finalized when it surfaces at the top of the min-heap.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Scan all crossing edges every step → `O(V²)` |
| **2. Key Leap** | Min-heap extracts lightest frontier edge lazily; mark `inMST` ON POP |
| **3. Optimal** | **Min-Heap Prim's MST → `O(E log V)` / `O(V + E)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **Pop (0, 0)** | `inMST={0}, sum=0` | Push (1,1) and (4,2) |
| **Pop (1, 1)** | `inMST={0,1}, sum=1` | Push (2,2) and (5,3) |
| **Pop (2, 2)** | `inMST={0,1,2}, sum=3` | Push (3,3); stale (4,2) skipped later |
| **Pop (3, 3)** | `inMST={0,1,2,3}, sum=6` | All V nodes spanned! Weight = 6 |

### Complexity Analysis

- **Time Complexity:** `O(E log V)`
- **Space Complexity:** `O(V + E)`

### Verified C++ Implementation ([`graph/Prims.cpp`](../../graph/Prims.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;

// Prim's Algorithm for Minimum Spanning Tree (MST) using a Min-Heap
// adj[u] stores pairs {neighbor, edge_weight}
int primsMST(int V, const vector<vector<pair<int, int>>>& adj) {
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    vector<int> inMST(V, 0);
    int mstWeight = 0;

    pq.push({0, 0}); // {weight, node}
    while (!pq.empty()) {
        auto top = pq.top();
        pq.pop();
        int wt = top.first;
        int u = top.second;

        if (inMST[u]) continue;
        inMST[u] = 1;
        mstWeight += wt;

        for (const auto& edge : adj[u]) {
            int v = edge.first;
            int w = edge.second;
            if (!inMST[v]) {
                pq.push({w, v});
            }
        }
    }
    return mstWeight;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int V, E;
    cin >> V >> E;
    vector<vector<pair<int, int>>> adj(V);
    for (int i = 0; i < E; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back({v, w});
        adj[v].push_back({u, w});
    }

    cout << primsMST(V, adj) << '\n';
    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

Prim's vs Kruskal's: when is Prim's faster? On **dense graphs** (`E ≈ V²`), whereas Kruskal's (sort edges + DSU) shines on sparse graphs or when edges are given as a flat edge list!

</details>

</details>

---

<p align="center">
  [← #058 Flood Fill Algorithm (LC 733)](graph-flood-fill.md) &nbsp; · &nbsp; <a href="../../graph/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#060 KMP Pattern Matching & LPS Failure Function →](string-kmp-pattern-matching.md)
</p>
