# #036 · Search in Rotated Sorted Array (LC 33)

> **[DSA 3D Atlas](../../README.md)** · **[Binary Search](../../BinmarySearch/easy/README.md)** · **[Open in 3D Interactive Studio](../index.html#bsearch-rotated-sorted-array)** · **[C++ Source](../../BinmarySearch/easy/SearchElmenstInrotaedsortedarra.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Binary Search** | 🟡 Medium | `Half-Sorted Elimination Binary Search` | **O(log n)** time · **O(1)** space |

<p align="center">
  <img src="../visuals/problems/bsearch-rotated-sorted-array.svg" alt="Search in Rotated Sorted Array (LC 33) — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

A sorted array of distinct integers was rotated at an unknown pivot. Find the index of `target` in O(log n) time, or `-1`.

```text
Input:  nums = [4, 5, 6, 7, 0, 1, 2], target = 0
Output: index 4
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Rotated sorted array → AT LEAST ONE HALF (`[low..mid]` or `[mid..high]`) is ALWAYS cleanly sorted! Identify the sorted half via `a[low] <= a[mid]` and check if `target` falls inside it.

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

Only test range containment (`low <= target < mid`) on the **sorted** half; if outside, jump to the other half.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Must use `<=` in `nums[low] <= nums[mid]` to handle 2-element slices where `low == mid`! With duplicates (LC 81), shrink `low++, high--` when `a[low] == a[mid] == a[high]`.

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

A single rotation cliff can sit in at most one side of `mid`, guaranteeing the opposite side is a normal sorted ramp you can trust.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Linear scan → `O(n)` |
| **2. Key Leap** | At least one side of `mid` is strictly sorted; test containment on it |
| **3. Optimal** | **Half-sorted elimination → `O(log n)` / `O(1)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **L=0,R=6,mid=3(7)** | `Left [4..7] sorted; 0 not in [4..7)` | Jump right → L=4 |
| **L=4,R=6,mid=5(1)** | `Left [0..1] sorted; 0 in [0..1)` | Jump left → R=4 |
| **L=4,R=4,mid=4(0)** | `nums[4] == 0` | Found at index 4! |

### Complexity Analysis

- **Time Complexity:** `O(log n)`
- **Space Complexity:** `O(1)`

### Verified C++ Implementation ([`BinmarySearch/easy/SearchElmenstInrotaedsortedarra.cpp`](../../BinmarySearch/easy/SearchElmenstInrotaedsortedarra.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;

int BS(vector<int>& vec, int x) {
    int low = 0, high = (int)vec.size() - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (vec[mid] == x)
            return mid;

        // Left half is sorted
        if (vec[low] <= vec[mid]) {
            if (vec[low] <= x && x < vec[mid])
                high = mid - 1;
            else
                low = mid + 1;
        }
        // Right half is sorted
        else {
            if (vec[mid] < x && x <= vec[high])
                low = mid + 1;
            else
                high = mid - 1;
        }
    }

    return -1;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> vec(n);
    for (int i = 0; i < n; i++)
        cin >> vec[i];

    int x;
    cin >> x;

    cout << BS(vec, x);
    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

What changes if duplicate values are allowed (LC 81)? Before deciding sorted half, if `a[low] == a[mid] && a[mid] == a[high]`, do `low++; high--; continue;`.

</details>

</details>

---

<p align="center">
  [← #035 First and Last Occurrence in Sorted Array (LC 34)](bsearch-first-and-last-occurrence.md) &nbsp; · &nbsp; <a href="../../BinmarySearch/easy/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#037 Maximum Sum of Fixed-Size Window K →](sw-constant-window.md)
</p>
