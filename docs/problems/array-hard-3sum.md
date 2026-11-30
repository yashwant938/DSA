# #025 · 3Sum — Triplet Target Sum (LC 15)

> **[DSA 3D Atlas](../../README.md)** · **[Arrays · Hard](../../Array/Hard/README.md)** · **[Open in 3D Interactive Studio](../index.html#array-hard-3sum)** · **[C++ Source](../../Array/Hard/3sum.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Arrays · Hard** | 🔴 Hard | `Sort + Anchor + Two Pointers` | **O(n²)** time · **O(1) extra** space |

<p align="center">
  <img src="../visuals/problems/array-hard-3sum.svg" alt="3Sum — Triplet Target Sum (LC 15) — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Given an integer array `nums` and target `k` (often 0), find triplet(s) `nums[i] + nums[j] + nums[l] == k` with distinct indices.

```text
Input:  nums = [-1, 0, 1, 2, -1, -4], k = 0
Output: [-1, -1, 2], [-1, 0, 1]
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

k-Sum with `k = 3` → sort first, anchor `i`, then squeeze `left = i + 1` and `right = n - 1` based on whether sum is too small or too large.

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

In a sorted suffix, `sum < k` can ONLY be fixed by moving `left++`, and `sum > k` ONLY by moving `right--`.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

When finding ALL unique triplets, skip duplicates on `i`, `left`, AND `right` (`while (a[left] == a[left-1]) left++`). Guard `vec.size() < 3` (avoid unsigned underflow `vec.size() - 2`!).

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Sorting eliminates the innermost loop: turning O(n³) brute force into O(n²) with zero hash-table overhead.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Triple nested loop + set dedup → `O(n³ log n)` |
| **2. Key Leap** | Sort, anchor `i`, squeeze sorted `L`/`R` pointers while skipping dups |
| **3. Optimal** | **Sort + anchor + 2 pointers → `O(n²)` / `O(1)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **Sort** | `[-4, -1, -1, 0, 1, 2]` | Monotonic order established |
| **i=1 (-1)** | `L=2(-1), R=5(2) → sum=0` | Triplet [-1, -1, 2] |
| **i=1 (-1)** | `L=3(0), R=4(1) → sum=0` | Triplet [-1, 0, 1] |

### Complexity Analysis

- **Time Complexity:** `O(n²)`
- **Space Complexity:** `O(1) extra`

### Verified C++ Implementation ([`Array/Hard/3sum.cpp`](../../Array/Hard/3sum.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;

// 3Sum (LC 15): Find all unique triplets summing to target k in O(n^2) time, O(1) extra space.
vector<vector<int>> threeSum(vector<int>& nums, int target) {
    sort(nums.begin(), nums.end());
    int n = static_cast<int>(nums.size());
    vector<vector<int>> ans;

    for (int i = 0; i < n - 2; i++) {
        if (i > 0 && nums[i] == nums[i - 1]) continue; // Skip duplicate anchors

        int left = i + 1, right = n - 1;
        while (left < right) {
            long long sum = (long long)nums[i] + nums[left] + nums[right];
            if (sum < target) {
                left++;
            } else if (sum > target) {
                right--;
            } else {
                ans.push_back({nums[i], nums[left], nums[right]});
                left++;
                right--;
                while (left < right && nums[left] == nums[left - 1]) left++;
                while (left < right && nums[right] == nums[right + 1]) right--;
            }
        }
    }
    return ans;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<int> nums(n);
    for (int i = 0; i < n; i++) cin >> nums[i];
    int target;
    cin >> target;

    auto triplets = threeSum(nums, target);
    if (triplets.empty()) {
        cout << "No triplet found\n";
    } else {
        for (const auto& t : triplets) {
            cout << t[0] << ", " << t[1] << ", " << t[2] << '\n';
        }
    }
    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

If `nums[i] > 0` when searching for target `0`, why can you `break` immediately? Because `nums` is sorted, so every remaining triplet has sum ≥ `3 * nums[i] > 0`.

</details>

</details>

---

<p align="center">
  [← #024 Maximum Subarray Sum — Kadane's Algorithm (LC 53)](array-hard-kadane-max-subarray.md) &nbsp; · &nbsp; <a href="../../Array/Hard/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#026 Majority Element II (> n/3) (LC 229) →](array-hard-majority-n-by-3.md)
</p>
