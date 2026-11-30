# #003 · Linear Search

> **[DSA 3D Atlas](../../README.md)** · **[Arrays · Easy](../../Array/Easy/README.md)** · **[Open in 3D Interactive Studio](../index.html#array-easy-linear-search)** · **[C++ Source](../../Array/Easy/linearSearch.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Arrays · Easy** | 🟢 Easy | `Sequential Scan` | **O(n)** time · **O(1)** space |

<p align="center">
  <img src="../visuals/problems/array-easy-linear-search.svg" alt="Linear Search — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Given an unsorted array `nums` and target `k`, return the index of the first occurrence of `k`, or report not found.

```text
Input:  nums = [6, 2, 8, 5, 3], k = 5
Output: index 3
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Unsorted array, single query → no binary search possible; scan sequentially from index 0 and return immediately on hit.

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

At index `i`, no element in `nums[0..i-1]` equals `k`.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Original file had parameter `int m` while looping `i < n` (compile bug — now fixed). Don't forget early `return` if only first index is needed.

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Without order or auxiliary hashing, every element is equally likely to hold `k`, giving a tight Ω(n) worst-case lower bound.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Check every index without early exit → `O(n)` |
| **2. Key Leap** | Short-circuit immediately upon hitting `nums[i] == k` |
| **3. Optimal** | **Early-exit linear scan → `O(n)` / `O(1)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **i = 0** | `nums[0]=6 ≠ 5` | Advance probe |
| **i = 1** | `nums[1]=2 ≠ 5` | Advance probe |
| **i = 2** | `nums[2]=8 ≠ 5` | Advance probe |
| **i = 3** | `nums[3]=5 == 5` | Hit! Return index 3 |

### Complexity Analysis

- **Time Complexity:** `O(n)`
- **Space Complexity:** `O(1)`

### Verified C++ Implementation ([`Array/Easy/linearSearch.cpp`](../../Array/Easy/linearSearch.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;
void LinearSearch(vector<int>vec,int n,int k){
    for(int i=0;i<n;i++){
        if(vec[i]==k){
            cout<<"found at location "<<i<<"\n";
            return;
        }
    }
    cout<<"not found\n";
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
    int k;
    cin>>k;
    LinearSearch(vec,n,k);

    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

When is linear search faster than sorting + binary search? For a single query (O(n) < O(n log n)), or tiny arrays where sequential cache prefetching dominates.

</details>

</details>

---

<p align="center">
  [← #002 Second Largest Distinct Element](array-easy-second-largest.md) &nbsp; · &nbsp; <a href="../../Array/Easy/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#004 Left Rotate Array by K Positions →](array-easy-left-rotate.md)
</p>
