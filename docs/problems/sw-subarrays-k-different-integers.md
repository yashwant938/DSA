# #047 · Subarrays with K Different Integers (LC 992)

> **[DSA 3D Atlas](../../README.md)** · **[Sliding Window](../../slidingWindow/README.md)** · **[Open in 3D Interactive Studio](../index.html#sw-subarrays-k-different-integers)** · **[C++ Source](../../slidingWindow/11subaraywithkdiffrent.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Sliding Window** | 🔴 Hard | `Exact-K = AtMost(K) - AtMost(K - 1)` | **O(n)** time · **O(k)** space |

<p align="center">
  <img src="../visuals/problems/sw-subarrays-k-different-integers.svg" alt="Subarrays with K Different Integers (LC 992) — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Given an integer array `nums` and integer `k`, return the number of contiguous subarrays with **exactly** `k` distinct integers.

```text
Input:  nums = [1, 2, 1, 2, 3], k = 2
Output: 7
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Count subarrays with EXACTLY `k` distinct elements → identical `atMost(k) - atMost(k - 1)` trick paired with a frequency map!

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

In `atMost(k)`, whenever `freq.size() <= k`, every suffix starting in `[left..right]` has `<= k` distinct values, adding `right - left + 1`.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Original file was 0 bytes — now populated with the optimal C++ solution! Remember to `freq.erase(nums[left])` when count reaches 0 and guard `k < 0`.

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Directly counting `== k` fails because moving `left` might keep distinct count equal to `k`. Subtracting `<= k - 1` from `<= k` resolves the ambiguity cleanly.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Count distinct ints in every `[i..j]` → `O(n²)` |
| **2. Key Leap** | Direct `== k` window fails on shrink; subtract `atMost(k) - atMost(k-1)` |
| **3. Optimal** | **Exact-K = atMost(K)-atMost(K-1) → `O(n)` / `O(k)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **atMost(2)** | `1+2+3+4+2 = 12` | Subarrays with ≤ 2 distinct |
| **atMost(1)** | `1+1+1+1+1 = 5` | Subarrays with ≤ 1 distinct |
| **Subtract** | `12 - 5 = 7` | 7 subarrays have exactly 2 distinct |

### Complexity Analysis

- **Time Complexity:** `O(n)`
- **Space Complexity:** `O(k)`

### Verified C++ Implementation ([`slidingWindow/11subaraywithkdiffrent.cpp`](../../slidingWindow/11subaraywithkdiffrent.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;

// LeetCode 992: Subarrays with K Different Integers
// Key identity: exact(K) = atMost(K) - atMost(K - 1)
int atMostKDistinct(const vector<int>& nums, int k) {
    if (k < 0) return 0;
    unordered_map<int, int> freq;
    int left = 0, count = 0;
    for (int right = 0; right < static_cast<int>(nums.size()); right++) {
        freq[nums[right]]++;
        while (static_cast<int>(freq.size()) > k) {
            freq[nums[left]]--;
            if (freq[nums[left]] == 0) freq.erase(nums[left]);
            left++;
        }
        count += right - left + 1;
    }
    return count;
}

int subarraysWithKDistinct(const vector<int>& nums, int k) {
    return atMostKDistinct(nums, k) - atMostKDistinct(nums, k - 1);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    cin >> n >> k;
    vector<int> nums(n);
    for (int i = 0; i < n; i++) cin >> nums[i];

    cout << subarraysWithKDistinct(nums, k) << '\n';
    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

Which two problems in this repo share the exact `atMost(k) - atMost(k-1)` pattern? Binary Subarrays With Sum (LC 930) and Subarrays with K Different Integers (LC 992)!

</details>

</details>

---

<p align="center">
  [← #046 Binary Subarrays With Sum (LC 930)](sw-binary-subarrays-with-sum.md) &nbsp; · &nbsp; <a href="../../slidingWindow/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#048 Bubble Sort (Adjacent Swap + Early Exit) →](sort-bubble-sort.md)
</p>
