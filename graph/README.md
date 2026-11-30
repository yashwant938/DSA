# Graphs & Grid Traversal (6 Active-Recall Modules)

> **[← Back to DSA 3D Atlas](../README.md)** · **[Open Interactive 3D Recall Studio](../docs/index.html)**

BFS wavefronts, DFS backtracks, connected components, Flood Fill & Prim's MST.

## Animated 3D Visual Anchors

<table>
<tr>
<td width="50%" valign="top">
<a href="../docs/problems/graph-bfs-traversal.md"><img src="../docs/visuals/problems/graph-bfs-traversal.svg" alt="Breadth-First Search (BFS) Traversal" width="100%" /></a><br/>
<strong><a href="../docs/problems/graph-bfs-traversal.md">#054 · Breadth-First Search (BFS) Traversal</a></strong><br/>
<sub><code>FIFO Queue Level-Order Wavefront</code> · O(V + E)</sub>
</td>
<td width="50%" valign="top">
<a href="../docs/problems/graph-dfs-traversal.md"><img src="../docs/visuals/problems/graph-dfs-traversal.svg" alt="Depth-First Search (DFS) Traversal" width="100%" /></a><br/>
<strong><a href="../docs/problems/graph-dfs-traversal.md">#055 · Depth-First Search (DFS) Traversal</a></strong><br/>
<sub><code>Recursive Call-Stack Deep Dive</code> · O(V + E)</sub>
</td>
</tr>
<tr>
<td width="50%" valign="top">
<a href="../docs/problems/graph-connected-components.md"><img src="../docs/visuals/problems/graph-connected-components.svg" alt="Number of Connected Components in Undirected Graph" width="100%" /></a><br/>
<strong><a href="../docs/problems/graph-connected-components.md">#056 · Number of Connected Components in Undirected Graph</a></strong><br/>
<sub><code>Outer Loop + DFS Flood per Component</code> · O(V + E)</sub>
</td>
<td width="50%" valign="top">
<a href="../docs/problems/graph-number-of-islands.md"><img src="../docs/visuals/problems/graph-number-of-islands.svg" alt="Number of Islands (Grid Connected Components, LC 200)" width="100%" /></a><br/>
<strong><a href="../docs/problems/graph-number-of-islands.md">#057 · Number of Islands (Grid Connected Components, LC 200)</a></strong><br/>
<sub><code>2D Grid BFS/DFS Flood Traversal</code> · O(R · C)</sub>
</td>
</tr>
</table>

## Complete Active-Recall Checklist

Click any problem title to open its **Active-Recall Study Card** (with animated 3D visual, progressive hidden recall hints, step-by-step trace, and verified C++ answer).

| # | Problem &amp; Recall Card | Difficulty | Pattern Trigger | Time | Links |
| :---: | :--- | :---: | :--- | :---: | :---: |
| `#054` | **[Breadth-First Search (BFS) Traversal](../docs/problems/graph-bfs-traversal.md)** | 🟢 Easy | `FIFO Queue Level-Order Wavefront` | `O(V + E)` | [3D SVG](../docs/visuals/problems/graph-bfs-traversal.svg) · [C++](bfs.cpp) |
| `#055` | **[Depth-First Search (DFS) Traversal](../docs/problems/graph-dfs-traversal.md)** | 🟢 Easy | `Recursive Call-Stack Deep Dive` | `O(V + E)` | [3D SVG](../docs/visuals/problems/graph-dfs-traversal.svg) · [C++](dfs.cpp) |
| `#056` | **[Number of Connected Components in Undirected Graph](../docs/problems/graph-connected-components.md)** | 🟡 Medium | `Outer Loop + DFS Flood per Component` | `O(V + E)` | [3D SVG](../docs/visuals/problems/graph-connected-components.svg) · [C++](number%20of%20connectedcomponent.cpp) |
| `#057` | **[Number of Islands (Grid Connected Components, LC 200)](../docs/problems/graph-number-of-islands.md)** | 🟡 Medium | `2D Grid BFS/DFS Flood Traversal` | `O(R · C)` | [3D SVG](../docs/visuals/problems/graph-number-of-islands.svg) · [C++](number%20ofisland.cpp) |
| `#058` | **[Flood Fill Algorithm (LC 733)](../docs/problems/graph-flood-fill.md)** | 🟢 Easy | `4-Directional Same-Color Grid DFS` | `O(R · C)` | [3D SVG](../docs/visuals/problems/graph-flood-fill.svg) · [C++](flood%20fillalgo.cpp) |
| `#059` | **[Prim's Minimum Spanning Tree (MST)](../docs/problems/graph-prims-mst.md)** | 🟡 Medium | `Greedy Cut + Min-Heap Priority Queue` | `O(E log V)` | [3D SVG](../docs/visuals/problems/graph-prims-mst.svg) · [C++](Prims.cpp) |
