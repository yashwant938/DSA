# #021 · Set Matrix Zeroes (LC 73)

> **[DSA 3D Atlas](../../README.md)** · **[Arrays · Medium](../../Array/Medium/README.md)** · **[Open in 3D Interactive Studio](../index.html#array-medium-set-matrix-zeroes)** · **[C++ Source](../../Array/Medium/setmatrixzeroes.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Arrays · Medium** | 🟡 Medium | `In-Place First Row/Col Marker Array` | **O(m · n)** time · **O(1)** space |

<p align="center">
  <img src="../visuals/problems/array-medium-set-matrix-zeroes.svg" alt="Set Matrix Zeroes (LC 73) — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Given an `m × n` integer matrix, if an element is `0`, set its entire row and column to `0` **in-place** using O(1) extra space.

```text
Input:  [[1,1,1],[1,0,1],[1,1,1]]
Output: [[1,0,1],[0,0,0],[1,0,1]]
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Need row & col boolean flags in O(1) space → repurpose row 0 and col 0 inside the matrix itself, plus one extra scalar `col0` to break the `(0,0)` overlap!

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

Mark interior first (`1..n-1, 1..m-1`), then zero row 0 (checking `mat[0][0]`), then zero col 0 (checking `col0`). Order matters!

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Original file was 0 bytes — now filled! Never zero row 0 or col 0 BEFORE updating the interior, or you'll destroy the markers.

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Instead of allocating `row[m]` and `col[n]`, borrow the top border and left border of the matrix as free storage; only `mat[0][0]` collides, so `col0` separates column-0's flag.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Allocate extra `row[m]` & `col[n]` arrays → `O(m + n)` space |
| **2. Key Leap** | Repurpose row 0 & col 0 in-place as marker strips + `col0` scalar |
| **3. Optimal** | **In-place border markers → `O(m · n)` / `O(1)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **Scan** | `Zero at (1,1)` | Mark mat[1][0]=0 and mat[0][1]=0 |
| **Interior** | `Row 1 & Col 1 cleared` | Check mat[i][0]==0 || mat[0][j]==0 |
| **Borders** | `mat[0][0]=1, col0=1` | Borders stay intact → done |

### Complexity Analysis

- **Time Complexity:** `O(m · n)`
- **Space Complexity:** `O(1)`

### Verified C++ Implementation ([`Array/Medium/setmatrixzeroes.cpp`](../../Array/Medium/setmatrixzeroes.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;

// Set Matrix Zeroes in O(1) auxiliary space using first row & first col as markers
void setMatrixZeroes(vector<vector<int>>& mat) {
    int n = static_cast<int>(mat.size());
    int m = static_cast<int>(mat[0].size());
    int col0 = 1;

    // Pass 1: Record zero rows in mat[i][0] and zero cols in mat[0][j] (and col0)
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (mat[i][j] == 0) {
                mat[i][0] = 0;
                if (j != 0) mat[0][j] = 0;
                else col0 = 0;
            }
        }
    }

    // Pass 2: Zero interior cells (1..n-1, 1..m-1) using markers
    for (int i = 1; i < n; i++) {
        for (int j = 1; j < m; j++) {
            if (mat[i][0] == 0 || mat[0][j] == 0) {
                mat[i][j] = 0;
            }
        }
    }

    // Pass 3: Zero first row, then first column
    if (mat[0][0] == 0) {
        for (int j = 0; j < m; j++) mat[0][j] = 0;
    }
    if (col0 == 0) {
        for (int i = 0; i < n; i++) mat[i][0] = 0;
    }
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

    setMatrixZeroes(mat);
    for (const auto& row : mat) {
        for (int j = 0; j < m; j++)
            cout << row[j] << (j + 1 == m ? '\n' : ' ');
    }
    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

Why must we handle row 0 BEFORE col 0 at the end? Because `mat[0][0]` stores row-0's flag — zeroing col 0 first could overwrite `mat[0][0]` with 0 and falsely wipe row 0!

</details>

</details>

---

<p align="center">
  [← #020 Subarray Sum Equals K — Count (LC 560)](array-medium-count-subarrays-sum-k.md) &nbsp; · &nbsp; <a href="../../Array/Medium/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#022 Rotate Matrix by 90° Clockwise (LC 48) →](array-medium-rotate-matrix-90.md)
</p>
