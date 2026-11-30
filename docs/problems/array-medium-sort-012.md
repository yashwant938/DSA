# #010 · Sort Colors / Dutch National Flag (0, 1, 2)

> **[DSA 3D Atlas](../../README.md)** · **[Arrays · Medium](../../Array/Medium/README.md)** · **[Open in 3D Interactive Studio](../index.html#array-medium-sort-012)** · **[C++ Source](../../Array/Medium/012.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Arrays · Medium** | 🟡 Medium | `Three-Way Partition (Dutch National Flag)` | **O(n)** time · **O(1)** space |

<p align="center">
  <img src="../visuals/problems/array-medium-sort-012.svg" alt="Sort Colors / Dutch National Flag (0, 1, 2) — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Sort an array containing only `0`, `1`, and `2` in-place in a single pass without using library sort.

```text
Input:  nums = [2, 0, 2, 1, 1, 0]
Output: [0, 0, 1, 1, 2, 2]
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

3-category in-place partition in one pass → Dutch National Flag with 3 pointers: `low`, `mid`, `high`.

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

`[0..low-1]` are 0s, `[low..mid-1]` are 1s, `[mid..high]` is unsorted frontier, `[high+1..n-1]` are 2s.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

When `nums[mid] == 2`, swap with `high` and decrement `high`, **DO NOT increment `mid`** — the element swapped in from `high` hasn't been inspected yet!

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Every step shrinks the unknown region `[mid..high]` by 1 element, guaranteeing O(n) single-pass sorting with O(1) space.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Library sort `O(n log n)` or 2-pass count & rewrite |
| **2. Key Leap** | Partition into 3 live zones `[0s | 1s | unknown | 2s]` in 1 pass |
| **3. Optimal** | **Dutch National Flag (`L, M, R`) → `O(n)` / `O(1)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **mid=0 (2)** | `swap(0,5) → [0,0,2,1,1,2]` | high-- (mid stays 0!) |
| **mid=0..1 (0)** | `low=2, mid=2` | Both 0s locked left |
| **mid=2 (2)** | `swap(2,4) → [0,0,1,1,2,2]` | high=3, mid stays 2 |
| **mid=2..3 (1)** | `mid passes high → done` | Sorted: [0,0,1,1,2,2] |

### Complexity Analysis

- **Time Complexity:** `O(n)`
- **Space Complexity:** `O(1)`

### Verified C++ Implementation ([`Array/Medium/012.cpp`](../../Array/Medium/012.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;
void sortedArray(vector<int>&vec){
    int left=0, mid=0, right=vec.size()-1;
    while(left<=right && mid<=right){
        if(vec[mid]==0){
            swap(vec[left],vec[mid]);
            left++;
            mid++;
        }else if(vec[mid]==1){
            mid++;
        }else{
            swap(vec[mid],vec[right]);
            right--;
            // mid++;
        }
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

    sortedArray(vec);
    for(auto it:vec){
        cout<<it<<",";
    }

    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

Why IS it safe to increment `mid` after swapping with `low` when `nums[mid] == 0`? Because everything in `[low..mid-1]` is already known to be `1` (or `low == mid`)!

</details>

</details>

---

<p align="center">
  [← #009 Intersection of Two Sorted Arrays](array-easy-intersection-sorted-arrays.md) &nbsp; · &nbsp; <a href="../../Array/Medium/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#011 Two Sum →](array-medium-two-sum.md)
</p>
