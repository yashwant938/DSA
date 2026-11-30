# #042 · Fruit Into Baskets (LC 904)

> **[DSA 3D Atlas](../../README.md)** · **[Sliding Window](../../slidingWindow/README.md)** · **[Open in 3D Interactive Studio](../index.html#sw-fruit-into-baskets)** · **[C++ Source](../../slidingWindow/fruitIntoBasket.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Sliding Window** | 🟡 Medium | `At-Most-2-Distinct Sliding Window` | **O(n)** time · **O(1) (at most k+1 = 3 keys)** space |

<p align="center">
  <img src="../visuals/problems/sw-fruit-into-baskets.svg" alt="Fruit Into Baskets (LC 904) — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

You have 2 baskets and each basket holds only one type of fruit. Pick from a contiguous range of trees to collect the maximum total fruits.

```text
Input:  fruits = [3, 3, 3, 1, 2, 1, 1, 2, 3, 3, 4], k = 2
Output: 5 ([1, 2, 1, 1, 2])
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

2 baskets of 1 type each → **Longest subarray with at most `k = 2` distinct integers** using a frequency map!

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

`mpp.size()` tracks distinct types in `[left..right]`. Always `mpp.erase(x)` when `mpp[x]` hits `0`, or `mpp.size()` will stay stale!

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Original file declared param `int n` while checking `mpp.size() > k` (compile bug — fixed!). Never forget `erase()` when a frequency drops to 0.

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Every fruit enters the map once and leaves once — giving strict O(n) time and O(k) = O(1) map space.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Check distinct count of every subarray → `O(n²)` |
| **2. Key Leap** | Track live counts in frequency map; shrink when `mpp.size() > 2` |
| **3. Optimal** | **At-most-2-distinct window → `O(n)` / `O(1)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **r=0..3** | `[3,3,3,1] types={3,1}` | len=4 |
| **r=4 (2)** | `3 types! drop 3s → [1,2]` | types={1,2} |
| **r=5..7** | `[1,2,1,1,2] types={1,2}` | len=5 (Best!) |

### Complexity Analysis

- **Time Complexity:** `O(n)`
- **Space Complexity:** `O(1) (at most k+1 = 3 keys)`

### Verified C++ Implementation ([`slidingWindow/fruitIntoBasket.cpp`](../../slidingWindow/fruitIntoBasket.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;
int fruitBasket(vector<int>&vec, int k){
    int left=0, right=0, maxLen=0;
    unordered_map<int,int>mpp;
    while(right<(int)vec.size()){
        mpp[vec[right]]++;
        while((int)mpp.size()>k){
            mpp[vec[left]]--;
            if(mpp[vec[left]]==0)
                mpp.erase(vec[left]);
            left++;
        }
        maxLen=max(maxLen,right-left+1);
        right++;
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
// use set to optimize check set size should be 2
     
    int k;
    cin>>k;
    cout<<fruitBasket(vec,k);
    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

What if `k` is generalized to any integer? It becomes the exact next problem (`longestsubstringwithatmostkdisnticnt.cpp`)!

</details>

</details>

---

<p align="center">
  [← #041 Max Consecutive Ones III (LC 1004)](sw-max-consecutive-ones-iii.md) &nbsp; · &nbsp; <a href="../../slidingWindow/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#043 Longest Substring with At Most K Distinct Characters (LC 340) →](sw-longest-substring-at-most-k-distinct.md)
</p>
