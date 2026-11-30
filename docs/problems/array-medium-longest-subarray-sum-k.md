# #019 · Longest Subarray with Sum K

> **[DSA 3D Atlas](../../README.md)** · **[Arrays · Medium](../../Array/Medium/README.md)** · **[Open in 3D Interactive Studio](../index.html#array-medium-longest-subarray-sum-k)** · **[C++ Source](../../Array/Medium/LongestSubarraywithsumk.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Arrays · Medium** | 🟡 Medium | `Variable Sliding Window (Positives) / Prefix Map (Any Ints)` | **O(n)** time · **O(1) positives / O(n) with negatives** space |

<p align="center">
  <img src="../visuals/problems/array-medium-longest-subarray-sum-k.svg" alt="Longest Subarray with Sum K — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Find the length of the longest contiguous subarray whose elements sum to exactly `k`.

```text
Input:  nums = [1, 2, 3, 1, 1, 1, 1], k = 3
Output: 3 ([1, 1, 1])
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Positives only? Sliding window (`left`/`right`) in O(1) space! Contains negatives/zeros? Store the **earliest** index of each `prefixSum` in a hash map.

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

With non-negative numbers, shrinking `left` monotonically decreases `sum`, so each pointer traverses at most `n` steps.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Original file forgot `return maxLen;` (fixed!). If negatives exist, sliding window FAILS — use prefix sum map and ONLY insert `preSum` if not already present (to keep earliest index for max length).

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Expand `right` to grow the sum; whenever `sum > k`, trim `left` until `sum <= k`; whenever `sum == k`, record `right - left + 1`.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Check all subarrays `[i..j]` → `O(n²)` |
| **2. Key Leap** | Monotonic positives shrink with 2 pointers; arbitrary ints use earliest prefix map |
| **3. Optimal** | **Sliding window / Prefix map → `O(n)` / `O(1)` or `O(n)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **[1, 2]** | `sum=3 == k → len=2` | First match |
| **add 3** | `sum=6 > 3 → shrink to [3]` | len=1 |
| **add 1,1,1** | `shrink past 3 → [1,1,1]` | sum=3, maxLen=3! |

### Complexity Analysis

- **Time Complexity:** `O(n)`
- **Space Complexity:** `O(1) positives / O(n) with negatives`

### Verified C++ Implementation ([`Array/Medium/LongestSubarraywithsumk.cpp`](../../Array/Medium/LongestSubarraywithsumk.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;
// int longestSubarraySumk(vector<int>&vec,long long k){
//     map<long long, int> preSumMap;
//     int maxLen=0;
//     long long sum=0;
//     for(int i=0;i<vec.size();i++){
//         sum+=vec[i];
//         if(sum==k){
//             maxLen=max(maxLen,i+1);
//         }
//         long long rem=sum-k;
//         if(preSumMap.find(rem)!=preSumMap.end()){
//             int len=i-preSumMap[rem];
//             maxLen=max(maxLen,len);
//         }
//        if( preSumMap.find(sum)==preSumMap.end()){
//         preSumMap[sum]=i;
//        }


//     }
//     return maxLen;
// }

/*Optimal solutiojn using two pointer approach*/


int longestSubarraySumk(vector<int>&vec,long long k){
    if(vec.empty()) return 0;
    int left=0, right=0;
    long long sum=vec[0];
    int maxLen=0;
    int n=vec.size();
    while(right<n){
        while(left<=right && sum>k){
            sum-=vec[left];
            left++;
        }
        if(sum==k) {
            maxLen=max(maxLen,right-left+1);
        }
        right++;
        if(right<n) sum+=vec[right];
    }
    return maxLen;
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

    int k;
    cin>>k;

    cout<<longestSubarraySumk(vec,k);

    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

Why must the Prefix Map version do `if (!map.count(sum)) map[sum] = i;` instead of overwriting? Because keeping the leftmost index maximizes `i - map[sum - k]` (especially when zeros exist)!

</details>

</details>

---

<p align="center">
  [← #018 Single Number (Appears Once)](array-medium-single-number.md) &nbsp; · &nbsp; <a href="../../Array/Medium/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#020 Subarray Sum Equals K — Count (LC 560) →](array-medium-count-subarrays-sum-k.md)
</p>
