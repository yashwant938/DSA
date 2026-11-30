# #041 · Max Consecutive Ones III (LC 1004)

> **[DSA 3D Atlas](../../README.md)** · **[Sliding Window](../../slidingWindow/README.md)** · **[Open in 3D Interactive Studio](../index.html#sw-max-consecutive-ones-iii)** · **[C++ Source](../../slidingWindow/maxconsecutiveoneIII.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Sliding Window** | 🟡 Medium | `At-Most-K-Zeroes Sliding Window` | **O(n)** time · **O(1)** space |

<p align="center">
  <img src="../visuals/problems/sw-max-consecutive-ones-iii.svg" alt="Max Consecutive Ones III (LC 1004) — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Given a binary array `nums` and integer `k`, return the maximum length of a subarray of `1`s you can get by flipping at most `k` `0`s.

```text
Input:  nums = [1, 1, 1, 0, 0, 0, 1, 1, 1, 1, 0], k = 2
Output: 6
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Reframe 'flip at most `k` zeroes' → **longest contiguous subarray containing at most `k` zeroes**!

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

Maintain `zeroes` inside `[left..right]`. While `zeroes > k`, decrement `zeroes` if `nums[left] == 0` and advance `left++`.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Don't actually mutate the array to flip bits — simply count how many zeroes sit inside the window.

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Reframing an edit operation into a window constraint (`zeroes <= k`) collapses a complex choice problem into a textbook O(n) two-pointer sweep.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Try flipping every `k`-subset of zeroes → exponential / `O(n²)` |
| **2. Key Leap** | Reframe as longest window containing `<= k` zeroes |
| **3. Optimal** | **At-most-K-zeroes window → `O(n)` / `O(1)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **r=0..4** | `[1,1,1,0,0] zeroes=2` | Valid! len=5 |
| **r=5 (0)** | `zeroes=3 > 2 → shrink L to 4` | [0,0] zeroes=2 |
| **r=6..9** | `[0,0,1,1,1,1] zeroes=2` | len=6 (Best!) |

### Complexity Analysis

- **Time Complexity:** `O(n)`
- **Space Complexity:** `O(1)`

### Verified C++ Implementation ([`slidingWindow/maxconsecutiveoneIII.cpp`](../../slidingWindow/maxconsecutiveoneIII.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;
int Flip(vector<int>&vec,int k){
    int maxLen=0, left=0, right=0, zeroes=0;
    while(right<vec.size()){
        if(vec[right]==0)  zeroes++;
        while(zeroes>k){
            if(vec[left]==0)    zeroes--;
            left++;
        }
        if(zeroes<=k)   {
           
            maxLen=max(maxLen,right-left+1);
        }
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

    int k;
    cin>>k;
    cout<<Flip(vec,k);

    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

How do you tighten the inner `while` into an `if`? Replace `while (zeroes > k)` with `if (zeroes > k)` so the window never shrinks below `maxLen`, saving redundant updates!

</details>

</details>

---

<p align="center">
  [← #040 Longest Substring Without Repeating Characters (LC 3)](sw-longest-substring-no-repeat.md) &nbsp; · &nbsp; <a href="../../slidingWindow/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#042 Fruit Into Baskets (LC 904) →](sw-fruit-into-baskets.md)
</p>
