# #032 · Binary Search (LC 704)

> **[DSA 3D Atlas](../../README.md)** · **[Binary Search](../../BinmarySearch/easy/README.md)** · **[Open in 3D Interactive Studio](../index.html#bsearch-classic-binary-search)** · **[C++ Source](../../BinmarySearch/easy/BinarySearch.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Binary Search** | 🟢 Easy | `Classic Halving Search Space` | **O(log n)** time · **O(1)** space |

<p align="center">
  <img src="../visuals/problems/bsearch-classic-binary-search.svg" alt="Binary Search (LC 704) — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Given a sorted ascending array `nums` and `target`, return its index in O(log n) time, or `-1` if absent.

```text
Input:  nums = [2, 5, 8, 12, 16, 23, 38], target = 16
Output: index 4
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Monotonic sorted array → test midpoint `mid = left + (right - left) / 2` and discard half the search space each iteration.

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

If `target` exists, it is ALWAYS trapped inside the closed interval `[left, right]`.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Use `left + (right - left) / 2` (never `(left + right) / 2`) to prevent signed 32-bit integer overflow when `left + right > 2³¹ - 1`.

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Every comparison eliminates at least half the remaining candidates, cutting 1,000,000 items down to 1 in just 20 steps.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Linear scan left-to-right → `O(n)` |
| **2. Key Leap** | Sorted monotonicity discards half the range at every `mid` probe |
| **3. Optimal** | **Classic halving `[L..R]` → `O(log n)` / `O(1)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **Step 1** | `[0..6], mid=3 (12 < 16)` | Drop left half → L=4 |
| **Step 2** | `[4..6], mid=5 (23 > 16)` | Drop right half → R=4 |
| **Step 3** | `[4..4], mid=4 (16 == 16)` | Exact hit at index 4! |

### Complexity Analysis

- **Time Complexity:** `O(log n)`
- **Space Complexity:** `O(1)`

### Verified C++ Implementation ([`BinmarySearch/easy/BinarySearch.cpp`](../../BinmarySearch/easy/BinarySearch.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;

// Classic Binary Search (LC 704): O(log n) time, O(1) space.
int binarySearch(const vector<int>& nums, int target) {
    int left = 0, right = static_cast<int>(nums.size()) - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (nums[mid] == target) return mid;
        if (nums[mid] > target) right = mid - 1;
        else left = mid + 1;
    }
    return -1;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<int> vec(n);
    for (int i = 0; i < n; i++) cin >> vec[i];
    int target;
    cin >> target;

    cout << binarySearch(vec, target) << '\n';
    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

When should the loop condition be `left <= right` vs `left < right`? Use `left <= right` with `mid ± 1` for exact search; use `left < right` with `right = mid` for lower-bound convergence.

</details>

</details>

---

<p align="center">
  [← #031 Maximum Product Subarray (LC 152)](array-hard-max-product-subarray.md) &nbsp; · &nbsp; <a href="../../BinmarySearch/easy/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#033 Lower Bound (First Index >= Target) →](bsearch-lower-bound.md)
</p>
