# #054 · Breadth-First Search (BFS) Traversal

> **[DSA 3D Atlas](../../README.md)** · **[Graphs & Grid Traversal](../../graph/README.md)** · **[Open in 3D Interactive Studio](../index.html#graph-bfs-traversal)** · **[C++ Source](../../graph/bfs.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Graphs** | 🟢 Easy | `FIFO Queue Level-Order Wavefront` | **O(V + E)** time · **O(V)** space |

<p align="center">
  <img src="../visuals/problems/graph-bfs-traversal.svg" alt="Breadth-First Search (BFS) Traversal — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Given an undirected graph as an adjacency list `adj`, return the Breadth-First Search traversal order starting from vertex `0`.

```text
Input:  0→[1,2], 1→[0,3], 2→[0,4], 3→[1], 4→[2]
Output: [0, 1, 2, 3, 4]
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Level-by-level exploration / shortest path in unweighted graph → push `0` into a **FIFO `queue`** and mark `vis[nbr] = 1` **at enqueue time**!

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

Every vertex in the queue sits at distance `d` or `d + 1` from the source, so nodes pop in strictly non-decreasing distance order.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Marking `vis[u] = 1` on POP instead of PUSH allows the same vertex to be enqueued multiple times (exponential blowup on dense graphs)!

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Like ripples expanding in concentric rings from a stone dropped in water, BFS finishes every 1-hop neighbor before touching any 2-hop neighbor.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Repeated distance relaxation → `O(V · E)` |
| **2. Key Leap** | FIFO queue visits nodes in strict hop-distance order; mark ON PUSH |
| **3. Optimal** | **Queue BFS wavefront → `O(V + E)` / `O(V)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **Start** | `q=[0], vis={0}` | Seed source 0 |
| **Pop 0** | `ans=[0], q=[1,2]` | Layer 1 enqueued |
| **Pop 1, 2** | `ans=[0,1,2], q=[3,4]` | Layer 2 enqueued |
| **Pop 3, 4** | `ans=[0,1,2,3,4], q=[]` | All reachable visited |

### Complexity Analysis

- **Time Complexity:** `O(V + E)`
- **Space Complexity:** `O(V)`

### Verified C++ Implementation ([`graph/bfs.cpp`](../../graph/bfs.cpp))

```cpp
class Solution {
  public:
    vector<int> bfs(vector<vector<int>> &adj) {
        // code here
        int n=adj.size();
        // int vis[n]={0};
        vector<int>vis(n,0);
        vis[0]=1;
         vector<int> ans;
        queue<int>q;
        q.push(0);
        
        while(!q.empty()){
            int node=q.front();
            q.pop();
            ans.push_back(node);
            for(auto it:adj[node]){
                if(vis[it]==0){
                    vis[it]=1;
                    q.push(it);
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

How does BFS solve the `Last Train Home` puzzle in this repo? Unweighted shortest path from station 0 to 5 equals the exact BFS layer in which station 5 first appears!

</details>

</details>

---

<p align="center">
  [← #053 Recursive Bubble & Selection Sort](sort-recursive-bubble-selection.md) &nbsp; · &nbsp; <a href="../../graph/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#055 Depth-First Search (DFS) Traversal →](graph-dfs-traversal.md)
</p>
