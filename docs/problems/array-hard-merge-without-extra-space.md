# #029 · Merge Two Sorted Arrays Without Extra Space

> **[DSA 3D Atlas](../../README.md)** · **[Arrays · Hard](../../Array/Hard/README.md)** · **[Open in 3D Interactive Studio](../index.html#array-hard-merge-without-extra-space)** · **[C++ Source](../../Array/Hard/meregewithoutextra.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Arrays · Hard** | 🔴 Hard | `Shell-Sort Gap Method / Tail-Head Swap` | **O((n + m) log(n + m))** time · **O(1)** space |

<p align="center">
  <img src="../visuals/problems/array-hard-merge-without-extra-space.svg" alt="Merge Two Sorted Arrays Without Extra Space — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Given two sorted arrays `arr1` (size `n`) and `arr2` (size `m`), rearrange them in-place so `arr1` holds the `n` smallest elements and `arr2` holds the `m` largest, both sorted.

```text
Input:  arr1 = [1, 4, 8], arr2 = [2, 3, 9]
Output: arr1 = [1, 2, 3], arr2 = [4, 8, 9]
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

In-place merge across two separate arrays → either (1) swap `arr1[n-1]` vs `arr2[0]` inward then sort both, or (2) Shell-Sort **Gap Method** with `gap = ceil((n+m)/2)` halving to `1`!

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

Gap method treats `arr1 + arr2` as one virtual array of length `n + m`, comparing `left` and `right = left + gap` across 3 index zones (`both arr1`, `split`, `both arr2`).

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Original `gapmethod` had `while(left <= gap)` (wrong bound — must be `while(right < n + m)`) and passed `arr1, arr2` when both indices were in `arr2`! Fixed cleanly in source.

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Large gaps teleport wildly out-of-place numbers across the boundary in O(1) swaps; halving `gap` down to `1` finishes in O((n+m) log(n+m)) with true O(1) space.

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **gap = 3** | `cmp (1,2), (4,3)→swap, (8,9)` | [1,3,8] | [2,4,9] |
| **gap = 2** | `cmp (3,2)→swap, (8,4)→swap` | [1,2,4] | [3,8,9] |
| **gap = 1** | `cmp (4,3)→swap` | [1,2,3] | [4,8,9] sorted! |

### Complexity Analysis

- **Time Complexity:** `O((n + m) log(n + m))`
- **Space Complexity:** `O(1)`

### Verified C++ Implementation ([`Array/Hard/meregewithoutextra.cpp`](../../Array/Hard/meregewithoutextra.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;
void merge(long long arr1[], long long arr2[],int n,int m){
    int left=n-1;
    int right=0;
    while(left>=0 && right<m){
        if(arr1[left]>arr2[right]){
            swap(arr1[left],arr2[right]);
            left--;
            right++;
        }else{
            break;
        }
    }
    sort(arr1,arr1 +n);
    sort(arr2,arr2+m);
}
void swapGreater(long long arr1[], long long arr2[], int ind1,int ind2){
    if(arr1[ind1]>arr2[ind2]){
        swap(arr1[ind1],arr2[ind2]);
    }
}
void gapmethod(long long arr1[], long long arr2[],int n,int m){
    int len = n + m;
    int gap = (len / 2) + (len % 2);
    while(gap > 0){
        int left = 0;
        int right = left + gap;
        while(right < len){
            if(left < n && right >= n){
                swapGreater(arr1, arr2, left, right - n);
            } else if(left >= n){
                swapGreater(arr2, arr2, left - n, right - n);
            } else {
                swapGreater(arr1, arr1, left, right);
            }
            left++;
            right++;
        }
        if(gap == 1) break;
        gap = (gap / 2) + (gap % 2);
    }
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

    

    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

Why must the gap update be `gap = (gap / 2) + (gap % 2)` with `if (gap == 1) break;`? Because `ceil(1/2)` stays `1` forever without the break!

</details>

</details>

---

<p align="center">
  [← #028 Merge Overlapping Intervals (LC 56)](array-hard-merge-intervals.md) &nbsp; · &nbsp; <a href="../../Array/Hard/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#030 Find Repeating and Missing Number →](array-hard-find-repeating-and-missing.md)
</p>
