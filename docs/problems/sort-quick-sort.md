# #052 · Quick Sort (Hoare-Style Pivot Partition)

> **[DSA 3D Atlas](../../README.md)** · **[Sorting Algorithms](../../Sorting/README.md)** · **[Open in 3D Interactive Studio](../index.html#sort-quick-sort)** · **[C++ Source](../../Sorting/quicksort.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Sorting** | 🟡 Medium | `In-Place Pivot Partition + Divide & Conquer` | **O(n log n) avg / O(n²) worst** time · **O(log n) recursion stack** space |

<p align="center">
  <img src="../visuals/problems/sort-quick-sort.svg" alt="Quick Sort (Hoare-Style Pivot Partition) — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Sort an array in-place in O(n log n) average time by partitioning elements smaller than a pivot to its left and greater elements to its right.

```text
Input:  nums = [4, 6, 2, 5, 7, 1, 3]
Output: [1, 2, 3, 4, 5, 6, 7]
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

In-place O(n log n) sort → pick `pivot = a[low]`, march `i` right past `<= pivot` and `j` left past `> pivot`, swap inversions; when `i > j`, place pivot at `j`!

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

After `partition`, `a[p]` sits at its **exact final sorted index**: everything left is `<= pivot` and everything right is `> pivot`.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Worst case degrades to O(n²) on already-sorted input if you always pick `a[low]`! Randomizing the pivot (`swap(a[low], a[rand])`) prevents adversarial O(n²).

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Unlike Merge Sort (work happens AFTER recursion), Quick Sort does its work BEFORE recursing — requiring O(1) auxiliary array memory and amazing cache locality.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Merge Sort needs `O(n)` temp buffer |
| **2. Key Leap** | Partition around pivot in-place BEFORE recursing for cache locality |
| **3. Optimal** | **Hoare-partition Quick Sort → `O(n log n)` avg / `O(log n)` stack** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **pivot = 4** | `i stops at 6, j stops at 3` | Swap 6 ↔ 3 → [4,3,2,5,7,1,6] |
| **continue** | `i stops at 5, j stops at 1` | Swap 5 ↔ 1 → [4,3,2,1,7,5,6] |
| **cross i>j** | `swap pivot(4) with a[j](1)` | [1,3,2 | 4 | 7,5,6] — 4 locked! |
| **recurse** | `sort [1,3,2] & [7,5,6]` | [1, 2, 3, 4, 5, 6, 7] |

### Complexity Analysis

- **Time Complexity:** `O(n log n) avg / O(n²) worst`
- **Space Complexity:** `O(log n) recursion stack`

### Verified C++ Implementation ([`Sorting/quicksort.cpp`](../../Sorting/quicksort.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;
int parition(vector<int>&vec ,int low,int high){
    int pivot=vec[low];
    int pivotIndex=low;
    low++;

    while(low<=high){
        while(low<=high && vec[low]<=pivot){
            low++;
        }
        while(low<=high && vec[high]>pivot){
            high--;
        }
        if(low<high){
            swap(vec[low],vec[high]);
            low++;
            high--;
        }
    }
    swap(vec[pivotIndex],vec[high]);
    return high;
    

}
void quicking(vector<int>& vec,int low,int high){
    if(low>=high)   return;
    int pivot=parition(vec,low,high);
    quicking(vec,low,pivot-1);
    quicking(vec,pivot+1,high);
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
    quicking(vec,0,n-1);
    for(auto it:vec){
        cout<<it<<",";
    }

    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

Quick Sort vs Merge Sort: which one is better for Linked Lists and why? Merge Sort — linked lists lack O(1) random access for Quick Sort partitioning, while Merge Sort merges lists in O(1) extra space!

</details>

</details>

---

<p align="center">
  [← #051 Merge Sort (Divide & Conquer)](sort-merge-sort.md) &nbsp; · &nbsp; <a href="../../Sorting/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#053 Recursive Bubble & Selection Sort →](sort-recursive-bubble-selection.md)
</p>
