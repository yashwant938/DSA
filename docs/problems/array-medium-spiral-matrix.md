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
vector<int> spiralmatrix(vector<vector<int>> &mat){
    int n=mat.size();
    int m=mat[0].size();
    int left=0, right=m-1;
    int top=0, bottom=n-1;
    vector<int>ans;
    while(top<=bottom && left <=right){
        for(int i=left;i<=right;i++){
            ans.push_back(mat[top][i]);

        }
        top++;
        for(int i=top;i<=bottom;i++){
            ans.push_back(mat[i][right]);
        }
        right--;

        if(top<=bottom){
            for(int i=right;i>=left;i--){
                ans.push_back(mat[bottom][i]);
            }
            bottom--;
        }
    
    if(left<=right){
        for(int i=bottom;i>=top;i--){
            ans.push_back(mat[i][left]);
        }
        left++;
    }
}
    return ans;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> vec(n);

    // for (int i = 0; i < n; i++) {
    //     cin >> vec[i];
    // }
    vector<vector<int>>matrix(n,vector<int>(n,0));
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin >> matrix[i][j];
        }
    }
    vector<int>ans=spiralmatrix(matrix);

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
