# #050 · Insertion Sort

> **[DSA 3D Atlas](../../README.md)** · **[Sorting Algorithms](../../Sorting/README.md)** · **[Open in 3D Interactive Studio](../index.html#sort-insertion-sort)** · **[C++ Source](../../Sorting/insertuionsort.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Sorting** | 🟢 Easy | `Leftward Shift Into Sorted Prefix` | **O(n²) worst / O(n) nearly sorted** time · **O(1)** space |

<p align="center">
  <img src="../visuals/problems/sort-insertion-sort.svg" alt="Insertion Sort — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Sort an array by iteratively taking each element `nums[i]` and inserting it into its proper position inside the already-sorted prefix `nums[0..i-1]`.

```text
Input:  nums = [6, 3, 5, 2, 4]
Output: [2, 3, 4, 5, 6]
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Like sorting playing cards in your hand → take `a[i]` and bubble it left while `j > 0 && a[j] < a[j-1]`, stopping immediately once it's in place!

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

After iteration `i`, `a[0..i]` is sorted (though elements may shift further right as later cards arrive).

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Source code continued `j--` even after `vec[j] >= vec[j-1]` instead of putting `vec[j] < vec[j-1]` inside the `while` condition — adding it to `while` enables O(n) best-case speed!

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

For nearly-sorted inputs or tiny subarrays (`n <= 16`), Insertion Sort beats O(n log n) algorithms due to zero recursion and sequential cache access (used inside TimSort & Introsort!).

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Swap all the way back to index 0 unconditionally → `O(n²)` always |
| **2. Key Leap** | Shift elements right while `vec[j] > key` and stop on first `<= key` |
| **3. Optimal** | **Shift Insertion Sort → `O(n)` nearly sorted / `O(1)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **i = 1 (3)** | `3 < 6 → [3, 6 | 5, 2, 4]` | 3 slides before 6 |
| **i = 2 (5)** | `5 < 6 → [3, 5, 6 | 2, 4]` | Stops after 3 |
| **i = 3 (2)** | `slides all left → [2,3,5,6 | 4]` | 2 becomes head |
| **i = 4 (4)** | `slides past 6,5 → [2,3,4,5,6]` | Sorted & stable! |

### Complexity Analysis

- **Time Complexity:** `O(n²) worst / O(n) nearly sorted`
- **Space Complexity:** `O(1)`

### Verified C++ Implementation ([`Sorting/insertuionsort.cpp`](../../Sorting/insertuionsort.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;

// Insertion Sort: O(n^2) worst, O(n) best (already sorted), O(1) space, Stable.
void insertionSort(vector<int>& vec) {
    int n = static_cast<int>(vec.size());
    for (int i = 1; i < n; i++) {
        int key = vec[i];
        int j = i - 1;
        while (j >= 0 && vec[j] > key) {
            vec[j + 1] = vec[j];
            j--;
        }
        vec[j + 1] = key;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<int> vec(n);
    for (int i = 0; i < n; i++) cin >> vec[i];

    insertionSort(vec);
    for (int i = 0; i < n; i++) {
        cout << vec[i] << (i + 1 == n ? '\n' : ' ');
    }
    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

Why does C++ `std::sort` (Introsort) switch to Insertion Sort for partitions of size ≤ 16? Lower constant overhead and linear work on small, locally-ordered runs.

</details>

</details>

---

<p align="center">
  [← #049 Selection Sort](sort-selection-sort.md) &nbsp; · &nbsp; <a href="../../Sorting/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#051 Merge Sort (Divide & Conquer) →](sort-merge-sort.md)
</p>
