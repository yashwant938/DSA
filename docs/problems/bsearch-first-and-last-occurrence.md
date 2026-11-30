# #035 · First and Last Occurrence in Sorted Array (LC 34)

> **[DSA 3D Atlas](../../README.md)** · **[Binary Search](../../BinmarySearch/easy/README.md)** · **[Open in 3D Interactive Studio](../index.html#bsearch-first-and-last-occurrence)** · **[C++ Source](../../BinmarySearch/easy/firstAndLast.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Binary Search** | 🟢 Easy | `Paired Lower + Upper Bound` | **O(log n)** time · **O(1)** space |

<p align="center">
  <img src="../visuals/problems/bsearch-first-and-last-occurrence.svg" alt="First and Last Occurrence in Sorted Array (LC 34) — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Find the starting and ending index of `target` in a sorted array `nums` (or `[-1, -1]` if `target` is absent).

```text
Input:  nums = [2, 4, 8, 8, 8, 11, 13], target = 8
Output: First = 2, Last = 4
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Range of duplicates → compose `first = lowerBound(x)` and `last = upperBound(x) - 1`, then validate `first < n && nums[first] == x`!

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

If `x` exists, it occupies the exact contiguous slice `[lowerBound(x), upperBound(x) - 1]`.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Forgetting to check `first == n || nums[first] != x` returns garbage indices when `x` lies between two existing values (e.g. searching for `7` in `[4, 8]`)!

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Instead of writing ad-hoc edge logic, reuse the two rock-solid boundary primitives — zero off-by-one bugs.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Linear scan or binary search then linear expand → `O(n)` worst |
| **2. Key Leap** | Compose `first = lowerBound(x)` and `last = upperBound(x) - 1` |
| **3. Optimal** | **Dual boundary search → `O(log n)` / `O(1)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **lowerBound(8)** | `first = 2` | First index >= 8 |
| **upperBound(8)** | `ub = 5 → last = 4` | One slot before first > 8 |
| **Verify** | `nums[2] == 8 ✓` | Range is [2, 4] (count = 3) |

### Complexity Analysis

- **Time Complexity:** `O(log n)`
- **Space Complexity:** `O(1)`

### Verified C++ Implementation ([`BinmarySearch/easy/firstAndLast.cpp`](../../BinmarySearch/easy/firstAndLast.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;

int lowerBound(vector<int>& nums, int target) {
    int left = 0, right = nums.size() - 1;
    int ans = nums.size();

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (nums[mid] >= target) {
            ans = mid;
            right = mid - 1;
        } else {
            left = mid + 1;
        }
    }
    return ans;
}

int upperBound(vector<int>& nums, int target) {
    int left = 0, right = nums.size() - 1;
    int ans = nums.size();

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (nums[mid] > target) {
            ans = mid;
            right = mid - 1;
        } else {
            left = mid + 1;
        }
    }
    return ans;
}

int main() {
    int n;
    cin >> n;

    vector<int> vec(n);
    for (int i = 0; i < n; i++)
        cin >> vec[i];

    int x;
    cin >> x;

    // Binary search requires sorted input
    int first = lowerBound(vec, x);
    int last = upperBound(vec, x) - 1;

    if (first == n || vec[first] != x) {
        cout << "First occurrence: -1\n";
        cout << "Last occurrence: -1\n";
    } else {
        cout << "First occurrence: " << first << "\n";
        cout << "Last occurrence: " << last << "\n";
    }

    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

What if `target = 9` in `[2, 4, 8, 8, 8, 11, 13]`? `lowerBound(9) = 5` (`nums[5] = 11 ≠ 9`), so the guard catches it and returns `[-1, -1]`!

</details>

</details>

---

<p align="center">
  [← #034 Upper Bound (First Index > Target)](bsearch-upper-bound.md) &nbsp; · &nbsp; <a href="../../BinmarySearch/easy/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#036 Search in Rotated Sorted Array (LC 33) →](bsearch-rotated-sorted-array.md)
</p>
