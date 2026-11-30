# #012 · Majority Element (> n/2) — Moore's Voting

> **[DSA 3D Atlas](../../README.md)** · **[Arrays · Medium](../../Array/Medium/README.md)** · **[Open in 3D Interactive Studio](../index.html#array-medium-majority-element)** · **[C++ Source](../../Array/Medium/MajorityElement.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Arrays · Medium** | 🟡 Medium | `Boyer-Moore Majority Voting` | **O(n)** time · **O(1)** space |

<p align="center">
  <img src="../visuals/problems/array-medium-majority-element.svg" alt="Majority Element (> n/2) — Moore's Voting — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Find the element that appears strictly more than `⌊n / 2⌋` times in `nums` (or `-1` if none exists), using O(1) extra space.

```text
Input:  nums = [2, 2, 1, 1, 1, 2, 2]
Output: 2
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Frequency > n/2 in O(1) space → Boyer-Moore cancellation: pair every differing element to cancel both out; only a true majority can survive.

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

Whenever `cnt` drops to `0`, the prefix consumed so far had no element appearing > half of that prefix, so the majority of the whole array must still be the majority of the suffix.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

If majority existence isn't guaranteed, ALWAYS run a second verification pass to confirm `actualCount > n / 2`!

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Think of elements as voters from opposing teams canceling 1-for-1. A team with > 50% of all seats can never be completely eliminated.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Hash map frequency count → `O(n)` space, or sort → `O(n log n)` |
| **2. Key Leap** | Cancel pairs of differing elements 1-for-1; >50% majority must survive |
| **3. Optimal** | **Boyer-Moore Voting + verify → `O(n)` / `O(1)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **2, 2** | `cand=2, cnt=2` | Candidate 2 builds lead |
| **1, 1** | `cand=2, cnt=0` | Two 1s cancel out two 2s |
| **1, 2** | `cand=1→0, then 2` | 1 takes over, then cancels |
| **final 2** | `cand=2, verify=4>3` | 2 confirmed as majority |

### Complexity Analysis

- **Time Complexity:** `O(n)`
- **Space Complexity:** `O(1)`

### Verified C++ Implementation ([`Array/Medium/MajorityElement.cpp`](../../Array/Medium/MajorityElement.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;
int majorityElement(vector<int>vec,int n){
    int candidate=0;
    int cnt=0;
    for(auto it: vec){
        if(cnt==0){
            candidate=it;
            
        }
        if(it==candidate){
            cnt++;
        }else{
            cnt--;
        }
        }

        cnt=0;
        for(auto it:vec){
            if(it==candidate){
                cnt++;
            }
        }
        if (cnt > vec.size() / 2)
            return candidate;
        return -1;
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
   cout<< majorityElement(vec,n)<<',';
    

    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

How does Moore's Voting generalize to `> n/3`? Keep 2 candidates & 2 counters, decrementing both when a 3rd distinct element arrives!

</details>

</details>

---

<p align="center">
  [← #011 Two Sum](array-medium-two-sum.md) &nbsp; · &nbsp; <a href="../../Array/Medium/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#013 Best Time to Buy and Sell Stock (LC 121) →](array-medium-stock-buy-sell.md)
</p>
