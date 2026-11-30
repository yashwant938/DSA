# #001 · Largest Element in an Array

> **[DSA 3D Atlas](../../README.md)** · **[Arrays · Easy](../../Array/Easy/README.md)** · **[Open in 3D Interactive Studio](../index.html#array-easy-largest-element)** · **[C++ Source](../../Array/Easy/LargestElement.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Arrays · Easy** | 🟢 Easy | `Single-Pass Running Maximum` | **O(n)** time · **O(1)** space |

<p align="center">
  <img src="../visuals/problems/array-easy-largest-element.svg" alt="Largest Element in an Array — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Given an integer array `nums` of length `n`, return the maximum value present in the array without sorting.

```text
Input:  nums = [3, 7, 2, 9, 5]
Output: 9
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Need one global extremum across an unsorted sequence → maintain a single running accumulator (`maxi`) in one O(n) pass.

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

After visiting index `i`, `maxi` equals `max(nums[0..i])`. Initialize `maxi = INT_MIN` (or `nums[0]`), never `0`.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Initializing `maxi = 0` fails when all array elements are negative! Also guard empty arrays if `n == 0`.

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Sorting costs O(n log n), which is overkill when you only care about rank 1. A linear scan compares each incoming pillar against the current champion and updates in O(1).

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Sort array & read `a[n-1]` → `O(n log n)` |
| **2. Key Leap** | Only rank-1 matters; skip full ordering via 1 running scalar |
| **3. Optimal** | **Single-pass `maxi` scan → `O(n)` / `O(1)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **Start** | `maxi = -∞` | Initialize below every possible int |
| **i = 0..1** | `3 → 7` | 7 beats 3, new champion = 7 |
| **i = 2..3** | `2 skip, 9 wins` | 9 beats 7, new champion = 9 |
| **i = 4** | `5 skip → ans = 9` | Scan complete in 5 steps |

### Complexity Analysis

- **Time Complexity:** `O(n)`
- **Space Complexity:** `O(1)`

### Verified C++ Implementation ([`Array/Easy/LargestElement.cpp`](../../Array/Easy/LargestElement.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;
void largestElement(vector<int>vec,int n){
    int maxi=INT_MIN;
    for(int i=0;i<n;i++){
       if(maxi<vec[i]){
        maxi=vec[i];
       }
    }
    cout<<"Max elemetn is ="<<maxi;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;
    vector<int>vec(n);
    for(int i=0;i<n;i++){
        cin>>vec[i];
    }
  
    largestElement(vec,n);

    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

Why is `maxi = nums[0]` often safer than `INT_MIN`? Because it avoids relying on `<climits>` and naturally adapts to `long long` or custom comparators (assuming `n >= 1`).

</details>

</details>

---

<p align="center">
  Start of Vault &nbsp; · &nbsp; <a href="../../Array/Easy/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#002 Second Largest Distinct Element →](array-easy-second-largest.md)
</p>
