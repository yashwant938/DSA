# #037 · Maximum Sum of Fixed-Size Window K

> **[DSA 3D Atlas](../../README.md)** · **[Sliding Window](../../slidingWindow/README.md)** · **[Open in 3D Interactive Studio](../index.html#sw-constant-window)** · **[C++ Source](../../slidingWindow/constantWindow.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Sliding Window** | 🟢 Easy | `Fixed-Width Sliding Window` | **O(n)** time · **O(1)** space |

<p align="center">
  <img src="../visuals/problems/sw-constant-window.svg" alt="Maximum Sum of Fixed-Size Window K — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Given an array `nums` and integer `k`, find the maximum sum among all contiguous subarrays of exact length `k`.

```text
Input:  nums = [2, 1, 5, 1, 3, 2], k = 3
Output: 9 ([5, 1, 3])
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Fixed subarray length `k` → compute first `k` sum once, then slide by adding incoming `nums[r]` and subtracting outgoing `nums[r - k]`.

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

At step `r >= k`, `sum` equals the exact sum of the `k`-element window `[r - k + 1 .. r]` in O(1) incremental update.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Original file had uninitialized `sum`/`maxSum` inside a nested loop (fixed!). Guard `k <= 0 || k > n`.

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Adjacent windows overlap in `k - 1` elements — recomputing them wastes O(k) work; swapping just 1 incoming for 1 outgoing element makes it O(n).

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Re-sum all `k` elements at every start → `O(n · k)` |
| **2. Key Leap** | Subtract leaving `a[r-k]` and add entering `a[r]` in O(1) |
| **3. Optimal** | **Fixed-frame incremental slide → `O(n)` / `O(1)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **Init [0..2]** | `2+1+5 = 8, max=8` | First window |
| **Slide [1..3]** | `8 + 1 - 2 = 7` | max stays 8 |
| **Slide [2..4]** | `7 + 3 - 1 = 9` | New peak = 9! |
| **Slide [3..5]** | `9 + 2 - 5 = 6` | Final max = 9 |

### Complexity Analysis

- **Time Complexity:** `O(n)`
- **Space Complexity:** `O(1)`

### Verified C++ Implementation ([`slidingWindow/constantWindow.cpp`](../../slidingWindow/constantWindow.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;

int maxConstantWindowSum(const vector<int>& vec, int k) {
    int n = static_cast<int>(vec.size());
    if (k <= 0 || k > n) return 0;

    int sum = 0;
    for (int i = 0; i < k; i++) sum += vec[i];

    int maxSum = sum;
    for (int right = k; right < n; right++) {
        sum += vec[right] - vec[right - k];
        maxSum = max(maxSum, sum);
    }
    return maxSum;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<int> vec(n);
    for (int i = 0; i < n; i++) cin >> vec[i];
    int k;
    cin >> k;

    cout << maxConstantWindowSum(vec, k) << '\n';
    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

What changes if `nums` contains all negative numbers? Initialize `maxSum = sum` (the first window sum), NEVER `0`!

</details>

</details>

---

<p align="center">
  [← #036 Search in Rotated Sorted Array (LC 33)](bsearch-rotated-sorted-array.md) &nbsp; · &nbsp; <a href="../../slidingWindow/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#038 Longest Subarray with Sum ≤ K →](sw-longest-subarray-sum-leq-k.md)
</p>
