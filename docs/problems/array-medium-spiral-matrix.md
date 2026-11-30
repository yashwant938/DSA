# #023 · Spiral Matrix Traversal (LC 54)

> **[DSA 3D Atlas](../../README.md)** · **[Arrays · Medium](../../Array/Medium/README.md)** · **[Open in 3D Interactive Studio](../index.html#array-medium-spiral-matrix)** · **[C++ Source](../../Array/Medium/spiralmatrixtraversal.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Arrays · Medium** | 🟡 Medium | `Four Shrinking Wall Boundaries` | **O(m · n)** time · **O(1) extra** space |

<p align="center">
  <img src="../visuals/problems/array-medium-spiral-matrix.svg" alt="Spiral Matrix Traversal (LC 54) — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Given an `m × n` matrix, return all elements visited in clockwise spiral order starting from `(0, 0)`.

```text
Input:  3×3 grid 1..9
Output: [1, 2, 3, 6, 9, 8, 7, 4, 5]
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Peel layers clockwise → maintain 4 shrinking walls: `top`, `right`, `bottom`, `left`.

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

Each layer walks Right (`top++`), Down (`right--`), Left (if `top <= bottom`, `bottom--`), Up (if `left <= right`, `left++`).

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Omitting the `if (top <= bottom)` and `if (left <= right)` guards causes single-row or single-column rectangular matrices to double-visit elements!

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Every pass completely consumes one outer perimeter and pulls all four walls one cell inward until they cross.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Visited matrix + direction-turn simulation → `O(m · n)` space |
| **2. Key Leap** | Maintain 4 shrinking wall indices (`top, right, bottom, left`) |
| **3. Optimal** | **4-boundary inward peel → `O(m · n)` / `O(1)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **Top & Right** | `1→2→3 → 6→9` | top=1, right=1 |
| **Bottom & Left** | `8→7 → 4` | bottom=1, left=1 |
| **Center** | `5` | top==bottom==left==right==1 → done |

### Complexity Analysis

- **Time Complexity:** `O(m · n)`
- **Space Complexity:** `O(1) extra`

### Verified C++ Implementation ([`Array/Medium/spiralmatrixtraversal.cpp`](../../Array/Medium/spiralmatrixtraversal.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;

// Spiral Matrix Traversal (LC 54): Four shrinking walls — O(m * n) time, O(1) extra space.
vector<int> spiralOrder(const vector<vector<int>>& mat) {
    if (mat.empty() || mat[0].empty()) return {};
    int top = 0, bottom = static_cast<int>(mat.size()) - 1;
    int left = 0, right = static_cast<int>(mat[0].size()) - 1;
    vector<int> ans;
    ans.reserve(mat.size() * mat[0].size());

    while (top <= bottom && left <= right) {
        for (int c = left; c <= right; c++) ans.push_back(mat[top][c]);
        top++;

        for (int r = top; r <= bottom; r++) ans.push_back(mat[r][right]);
        right--;

        if (top <= bottom) {
            for (int c = right; c >= left; c--) ans.push_back(mat[bottom][c]);
            bottom--;
        }
        if (left <= right) {
            for (int r = bottom; r >= top; r--) ans.push_back(mat[r][left]);
            left++;
        }
    }
    return ans;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;
    vector<vector<int>> mat(n, vector<int>(m));
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            cin >> mat[i][j];

    auto res = spiralOrder(mat);
    for (size_t i = 0; i < res.size(); i++) {
        cout << res[i] << (i + 1 == res.size() ? '\n' : ' ');
    }
    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

Why don't the first two loops (Top and Right) need extra `if` guards? Because the `while (top <= bottom && left <= right)` already guarantees them (and Right runs `for i = top..bottom` which skips cleanly if `top > bottom`).

</details>

</details>

---

<p align="center">
  [← #022 Rotate Matrix by 90° Clockwise (LC 48)](array-medium-rotate-matrix-90.md) &nbsp; · &nbsp; <a href="../../Array/Medium/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#024 Maximum Subarray Sum — Kadane's Algorithm (LC 53) →](array-hard-kadane-max-subarray.md)
</p>
