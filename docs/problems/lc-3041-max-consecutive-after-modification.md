# #082 · LC 3041 · Maximize Consecutive Elements After Modification

> **[DSA 3D Atlas](../../README.md)** · **[Daily LeetCode Arena](../../Daily%20leetcode/README.md)** · **[Open in 3D Interactive Studio](../index.html#lc-3041-max-consecutive-after-modification)** · **[C++ Source](../../Daily%20leetcode/3041_Maximize%20consecutive%20element%20an%20array%20after%20modification.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Daily LeetCode** | 🔴 Hard | `Sort + Value-Chain DP (`dp[x+1] = dp[x] + 1`)` | **O(n log n)** time · **O(n)** space |

<p align="center">
  <img src="../visuals/problems/lc-3041-max-consecutive-after-modification.svg" alt="LC 3041 · Maximize Consecutive Elements After Modification — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

You may increase any subset of elements in `nums` by at most `+1` (each at most once). Return the maximum length of a subset that can be rearranged into consecutive integers.

```text
Input:  nums = [2, 1, 5, 1, 1]
Output: 3 ([1, 2, 3] from {1, 1+1, 2+1})
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Sort `nums` first so values flow monotonically! Either bottom-up `dp[i][inc]` jumping via binary search (in source), OR the sleek 4-line value-map DP: for sorted `x`, update `dp[x+1] = dp[x] + 1` **BEFORE** `dp[x] = dp[x-1] + 1`!

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

In the value-map DP, updating `dp[x+1]` BEFORE `dp[x]` prevents the SAME element `x` from both extending `x` AND then extending `x+1` in one step!

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Updating `dp[x]` first would let a single element increment itself twice! In index-DP (`dp[i][inc]`), binary-searching from `i + 1` enforces strictly moving forward to distinct indices.

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Sorting ensures every element is processed in order of the consecutive chains it can extend — either staying at `x` or nudging up to `x + 1`.

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **Sort** | `[1, 1, 1, 2, 5]` | Duplicates fuel +1 bumps! |
| **x=1,1,1** | `dp[1]=1, dp[2]=2 (via 1→2)` | Two 1s build chain [1, 2] |
| **x=2** | `dp[3]=dp[2]+1 = 3!` | Bump 2→3 gives [1, 2, 3] (len 3) |

### Complexity Analysis

- **Time Complexity:** `O(n log n)`
- **Space Complexity:** `O(n)`

### Verified C++ Implementation ([`Daily leetcode/3041_Maximize consecutive element an array after modification.cpp`](../../Daily%20leetcode/3041_Maximize%20consecutive%20element%20an%20array%20after%20modification.cpp))

```cpp
// class Solution {
// public:
//     int n;
//     int findMethod(vector<int>)
//     int solve(int i,int inc,vector<int>& nums){
//         int cur=nums[i]+inc;
//         int len=1;
//         //1st option= find(curval+1)
//         int j=findMethod(nums,i+1,cur+1);
//         if(j!=-1){
//             len=max(len,1+solve(j,0,nums));
//         }
//         // option 2 find(curval) and then  inc by 1
//          int j=findMethod(nums,i+1,cur+1);
//         if(j!=-1){
//             len=max(len,1+solve(j,1,nums));
//         }
//         return result;
//     }
//     int maxSelectedElements(vector<int>& nums) {
//          n=nums.size();
//         int result=1;
//         for(int i=0;i<n;i++){
//             result=max({result, solve(i,0,nums),solve(i,1,nums)});
//         }
//         return result;
//     }
// };



class Solution {
public:
    int n;
    vector<vector<int>> dp;

    // Find first index >= start where nums[index] == target
    int findMethod(vector<int>& nums, int start, int target) {
        int lo = start, hi = n;

        while (lo < hi) {
            int mid = lo + (hi - lo) / 2;

            if (nums[mid] < target) {
                lo = mid + 1;
            }
            else {
                hi = mid;
            }
        }

        if (lo < n && nums[lo] == target) {
            return lo;
        }

        return -1;
    }

    int maxSelectedElements(vector<int>& nums) {

        n = nums.size();

        sort(nums.begin(), nums.end());

        dp.assign(n + 1, vector<int>(2, 0));

        int result = 1;

        for (int i = n - 1; i >= 0; i--) {

            for (int inc = 0; inc <= 1; inc++) {

                int currVal = nums[i] + inc;
                int len = 1;

                // Option 1: Find currVal + 1
                int j = findMethod(nums, i + 1, currVal + 1);

                if (j != -1) {
                    len = max(len, 1 + dp[j][0]);
                }

                // Option 2: Find currVal, then increment it
                j = findMethod(nums, i + 1, currVal);

                if (j != -1) {
                    len = max(len, 1 + dp[j][1]);
                }

                dp[i][inc] = len;

                result = max(result, len);
            }
        }

        return result;
    }
};
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

Why does `[1, 1, 1]` only give length 2 (`[1, 2]`) and not 3? Because each element can be increased by at most `+1`, so `1` can only become `1` or `2` — never `3`!

</details>

</details>

---

<p align="center">
  [← #081 LC 2914 · Minimum Changes to Make Binary String Beautiful](lc-2914-binary-string-beautiful.md) &nbsp; · &nbsp; <a href="../../Daily%20leetcode/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#083 LC 3360 · Stone Removal Game →](lc-3360-stone-removal-game.md)
</p>
