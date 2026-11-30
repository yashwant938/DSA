# #084 · LC 3364 · Minimum Positive Sum Subarray

> **[DSA 3D Atlas](../../README.md)** · **[Daily LeetCode Arena](../../Daily%20leetcode/README.md)** · **[Open in 3D Interactive Studio](../index.html#lc-3364-min-positive-sum-subarray)** · **[C++ Source](../../Daily%20leetcode/3364_Minimum_Positive_Sum_Subarraqy.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Daily LeetCode** | 🟢 Easy | `Bounded-Length Subarray Sweep (`l <= len <= r`)` | **O(n · r)** time · **O(1)** space |

<p align="center">
  <img src="../visuals/problems/lc-3364-min-positive-sum-subarray.svg" alt="LC 3364 · Minimum Positive Sum Subarray — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Given `nums` (with negatives) and length bounds `l, r`, find the minimum **strictly positive** (`> 0`) sum of any contiguous subarray with length between `l` and `r` (or `-1`).

```text
Input:  nums = [3, -2, 1, 4], l = 2, r = 3
Output: 1 ([3, -2] or [-2, 1, 4]? [3,-2]=1!)
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Small constraints (`n <= 100`) + negative values + length band `[l, r]` → anchor start `i`, accumulate `sum` forward, check `len ∈ [l, r] && sum > 0`, and `break` as soon as `len > r`!

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

Checking `sum > 0` strictly excludes `0` and negatives; returning `ans == INT_MAX ? -1 : ans` handles impossible cases cleanly.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Strictly positive means `sum > 0` (NOT `>= 0`!). For large `n = 10^5`, upgrade to Prefix Sums + `std::multiset` sliding window of size `r - l + 1` querying `upper_bound(pre[i] - 1)`!

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Breaking early at `len > r` keeps work strictly O(n · r) — instant for `n <= 100`, with a clean O(n log n) multiset upgrade path for scale.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Re-sum every `[i..j]` slice from scratch → `O(n³)` |
| **2. Key Leap** | Accumulate running `sum` per start `i` and break as soon as `len > r` |
| **3. Optimal** | **Bounded running sweep → `O(n · r)` / `O(1)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **i=0: [3,-2]** | `len=2, sum=1 > 0` | ans = 1! |
| **i=0: [3,-2,1]** | `len=3, sum=2 > 0` | ans stays 1 |
| **i=1..2** | `[-2,1]=-1 (skip), [-2,1,4]=3, [1,4]=5` | Minimum positive = 1 |

### Complexity Analysis

- **Time Complexity:** `O(n · r)`
- **Space Complexity:** `O(1)`

### Verified C++ Implementation ([`Daily leetcode/3364_Minimum_Positive_Sum_Subarraqy.cpp`](../../Daily%20leetcode/3364_Minimum_Positive_Sum_Subarraqy.cpp))

```cpp
class Solution {
public:
    int minimumSumSubarray(vector<int>& nums, int l, int r) {
        // int sum=0;

        // for(int i=l;i<=r;i++){
        //     sum+=nums[i];
        // }
        // int preSum=0;
        // for(int i=0;i<nums.size();i++){
        //     preSum=0;
        //     for(int j=i+1;j<=nums.size()-1;j++){
        //         preSum+=nums[j];
        //         if(preSum==sum) return 1;
        //     }
        // }
        // return -1;

        int n=nums.size();
        int ans=INT_MAX;
        for(int i=0;i<n;i++){
            int sum=0;
            for(int j=i;j<n;j++){
                sum+=nums[j];
                int len=j-i+1;
                if(len>=l && len<=r &&sum>0){
                    ans=min(ans,sum);
                }
                if(len>r)   break;
            }
        }
        return ans==INT_MAX ?-1:ans;
    }
};
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

How would you solve this if `n = 10^5`? Maintain prefix sums `P[j]` for valid left indices `j ∈ [i - r, i - l]` in an ordered `multiset` and find the largest `P[j] < P[i]` via `lower_bound(P[i])` minus 1!

</details>

</details>

---

<p align="center">
  [← #083 LC 3360 · Stone Removal Game](lc-3360-stone-removal-game.md) &nbsp; · &nbsp; <a href="../../Daily%20leetcode/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#085 LC 3411 · Maximum Subarray With Equal Products →](lc-3411-max-subarray-equal-products.md)
</p>
