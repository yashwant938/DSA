# #033 · Lower Bound (First Index >= Target)

> **[DSA 3D Atlas](../../README.md)** · **[Binary Search](../../BinmarySearch/easy/README.md)** · **[Open in 3D Interactive Studio](../index.html#bsearch-lower-bound)** · **[C++ Source](../../BinmarySearch/easy/lowerbound.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Binary Search** | 🟢 Easy | `Leftmost Boundary Binary Search` | **O(log n)** time · **O(1)** space |

<p align="center">
  <img src="../visuals/problems/bsearch-lower-bound.svg" alt="Lower Bound (First Index >= Target) — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Given a sorted array `nums` and `target`, find the smallest index `i` such that `nums[i] >= target` (or `n` if all elements are smaller).

```text
Input:  nums = [1, 3, 5, 5, 5, 8, 10], target = 5
Output: index 2
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

First index satisfying a monotonic predicate (`>= target`) → whenever `nums[mid] >= target`, snapshot `ans = mid` and push LEFT (`right = mid - 1`) to see if an even earlier index works.

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

Every index `>= ans` satisfies `nums[i] >= target`; `ans` initializes to `n` (sentinel).

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Original file initialized `ans = 0` and returned `nums[mid]` instead of index `mid` (fixed!). Default sentinel MUST be `n`, not `0`.

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Unlike exact search, hitting a valid value doesn't stop the search — you record it as a candidate and keep hunting leftward for the first boundary.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Linear scan for first `>= target` → `O(n)` |
| **2. Key Leap** | Snapshot `ans = mid` on valid hit and keep pushing `R = mid - 1` |
| **3. Optimal** | **Leftmost boundary search → `O(log n)` / `O(1)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **mid=3 (5)** | `5 >= 5 → ans=3, R=2` | Valid! Push left |
| **mid=1 (3)** | `3 < 5 → L=2` | Too small, move right |
| **mid=2 (5)** | `5 >= 5 → ans=2, R=1` | Loop ends → lowerBound = 2 |

### Complexity Analysis

- **Time Complexity:** `O(log n)`
- **Space Complexity:** `O(1)`

### Verified C++ Implementation ([`BinmarySearch/easy/lowerbound.cpp`](../../BinmarySearch/easy/lowerbound.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;
int lowerBound(vector<int>& nums, int target) {
    int left = 0;
    int right = static_cast<int>(nums.size()) - 1;
    int ans = static_cast<int>(nums.size());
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
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> vec(n);

    for (int i = 0; i < n; i++) {
        cin >> vec[i];
    }
    int x;
    cin >> x;
    cout << lowerBound(vec, x) << "\n";

    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

Which C++ STL algorithm implements this exact boundary? `std::lower_bound(v.begin(), v.end(), target) - v.begin()`.

</details>

</details>

---

<p align="center">
  [← #032 Binary Search (LC 704)](bsearch-classic-binary-search.md) &nbsp; · &nbsp; <a href="../../BinmarySearch/easy/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#034 Upper Bound (First Index > Target) →](bsearch-upper-bound.md)
</p>
