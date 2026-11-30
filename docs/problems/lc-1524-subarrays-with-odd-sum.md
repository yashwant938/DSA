# #073 · LC 1524 · Number of Sub-arrays With Odd Sum

> **[DSA 3D Atlas](../../README.md)** · **[Daily LeetCode Arena](../../Daily%20leetcode/README.md)** · **[Open in 3D Interactive Studio](../index.html#lc-1524-subarrays-with-odd-sum)** · **[C++ Source](../../Daily%20leetcode/1524_Number%20of%20sub%20array%20with%20odd.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Daily LeetCode** | 🟡 Medium | `Prefix Sum Parity Counter (Even vs Odd)` | **O(n)** time · **O(1)** space |

<p align="center">
  <img src="../visuals/problems/lc-1524-subarrays-with-odd-sum.svg" alt="LC 1524 · Number of Sub-arrays With Odd Sum — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Given an integer array `arr`, return the number of contiguous subarrays with an **odd** sum, modulo `10^9 + 7`.

```text
Input:  arr = [1, 3, 5]
Output: 4 ([1], [3], [5], [1,3,5])
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Subarray sum is ODD ⇔ `prefix[r]` and `prefix[l-1]` have **OPPOSITE parity**! Maintain just TWO counters: `even = 1` (empty prefix 0!) and `odd = 0`!

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

If current `prefixSum` is odd, it pairs with all `even` prior prefixes (`ans += even; odd++`). If even, it pairs with all `odd` prior prefixes (`ans += odd; even++`).

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Must seed `even = 1` (the empty prefix sum `0` is EVEN!) so single-element odd subarrays starting at index 0 get counted. Take `% 1000000007` each step!

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Odd - Even = Odd and Even - Odd = Odd. Tracking only the 2 parity buckets collapses prefix-map space from O(n) down to O(1)!

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **Init** | `sum=0, even=1, odd=0, ans=0` | Empty prefix is even |
| **x = 1** | `sum=1 (odd) → ans+=1, odd=1` | [1] |
| **x = 3** | `sum=4 (even) → ans+=1, even=2` | [3] (ans=2) |
| **x = 5** | `sum=9 (odd) → ans+=2, odd=2` | [5], [1,3,5] (ans=4!) |

### Complexity Analysis

- **Time Complexity:** `O(n)`
- **Space Complexity:** `O(1)`

### Verified C++ Implementation ([`Daily leetcode/1524_Number of sub array with odd.cpp`](../../Daily%20leetcode/1524_Number%20of%20sub%20array%20with%20odd.cpp))

```cpp
// class Solution {
// public:
// int mod=1000000007;
//     int numOfSubarrays(vector<int>& arr) {
//         // vector<int>vec;
//         // for(int i=0;i<arr.size();i++){
//         //    int sum=0;
//         //     for(int j=i;j<=arr.size();j++){
//         //         sum+=arr[j];
//         //     }
//         //     vec.push_back(sum);
//         // }
//         // int cnt=0;
//         // for(auto it:vec){
//         //     if(it%2!=0){
//         //         cnt++;
//         //     }
//         // }
//         // return cnt;
//         long long sum=0;
//         int odd=0;
//         int even=0;
//         long long ans=0;
//         for(int i=0;i<arr.size();i++){
//             sum+arr[i];

//         if(sum%2==1){
//             odd++;
//             ans+=even+1;
//         }else{
//             even++;
//             ans+=odd;
//         }
//         }
//         return ans%mod;
//     }
// };
class Solution {
public:
    int numOfSubarrays(vector<int>& arr) {
        int sum=0;
        int ans=0;
         int e=1;
         int o=0;
        for(auto it:arr){
          sum+=it;
          if(sum%2){
            o++;
            ans+=e;
          }else{
            e++;
            ans+=o;
          }
         ans=ans%1000000007;
        }

        return ans;
    }
};
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

How would you count subarrays whose sum is divisible by `K` (LC 974)? Generalize the 2 parity buckets `{even, odd}` into `K` remainder buckets `freq[prefix % K]`!

</details>

</details>

---

<p align="center">
  [← #072 LC 1357 · Apply Discount Every n Orders](lc-1357-apply-discount-every-n-orders.md) &nbsp; · &nbsp; <a href="../../Daily%20leetcode/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#074 LC 1606 · Find Servers That Handled Most Number of Requests →](lc-1606-busiest-servers.md)
</p>
