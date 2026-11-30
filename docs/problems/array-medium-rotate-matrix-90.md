# #022 · Rotate Matrix by 90° Clockwise (LC 48)

> **[DSA 3D Atlas](../../README.md)** · **[Arrays · Medium](../../Array/Medium/README.md)** · **[Open in 3D Interactive Studio](../index.html#array-medium-rotate-matrix-90)** · **[C++ Source](../../Array/Medium/rotatematrixby90.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Arrays · Medium** | 🟡 Medium | `Transpose + Horizontal Row Reversal` | **O(n²)** time · **O(1)** space |

<p align="center">
  <img src="../visuals/problems/array-medium-rotate-matrix-90.svg" alt="Rotate Matrix by 90° Clockwise (LC 48) — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Rotate an `n × n` 2D matrix by 90 degrees clockwise **in-place** without allocating a second matrix.

```text
Input:  [[1,2,3],[4,5,6],[7,8,9]]
Output: [[7,4,1],[8,5,2],[9,6,3]]
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

90° clockwise rotation `(r, c) → (c, n-1-r)` decomposes cleanly into **Transpose** `(r, c) → (c, r)` followed by **Reverse each row** `(c, r) → (c, n-1-r)`!

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

In the transpose loop, iterate strictly over the upper triangle `j = i + 1 .. n - 1` so you don't swap pairs back twice.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Original file was empty (0 bytes) — now filled! Swapping for all `j = 0..n-1` leaves the matrix unchanged (double swap).

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Every 90° rotation is the composition of two mirror reflections: first across the main diagonal, then vertically across the middle column.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Copy into new `n × n` matrix at `res[c][n-1-r]` → `O(n²)` space |
| **2. Key Leap** | Decompose 90° CW into two in-place reflections: Transpose + Reverse rows |
| **3. Optimal** | **Transpose + row reverse → `O(n²)` / `O(1)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **Initial** | `[1,2,3 / 4,5,6 / 7,8,9]` | Original 3×3 plinth |
| **Transpose** | `[1,4,7 / 2,5,8 / 3,6,9]` | Swap upper/lower triangles |
| **Rev rows** | `[7,4,1 / 8,5,2 / 9,6,3]` | 90° CW achieved in-place |

### Complexity Analysis

- **Time Complexity:** `O(n²)`
- **Space Complexity:** `O(1)`

### Verified C++ Implementation ([`Array/Medium/rotatematrixby90.cpp`](../../Array/Medium/rotatematrixby90.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;

// Rotate an n x n matrix 90 degrees clockwise in-place:
// Step 1: Transpose across main diagonal (mat[i][j] <-> mat[j][i])
// Step 2: Reverse every row
void rotateMatrix90(vector<vector<int>>& mat) {
    int n = static_cast<int>(mat.size());
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            swap(mat[i][j], mat[j][i]);
        }
    }
    for (int i = 0; i < n; i++) {
        reverse(mat[i].begin(), mat[i].end());
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<vector<int>> mat(n, vector<int>(n));
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            cin >> mat[i][j];

    rotateMatrix90(mat);
    for (const auto& row : mat) {
        for (int j = 0; j < n; j++)
            cout << row[j] << (j + 1 == n ? '\n' : ' ');
    }
    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

How do you rotate 90° **counter-clockwise**? Transpose + Reverse every **column** (or Reverse rows first, then Transpose)!

</details>

</details>

---

<p align="center">
  [← #021 Set Matrix Zeroes (LC 73)](array-medium-set-matrix-zeroes.md) &nbsp; · &nbsp; <a href="../../Array/Medium/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#023 Spiral Matrix Traversal (LC 54) →](array-medium-spiral-matrix.md)
</p>
