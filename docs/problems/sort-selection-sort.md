# #049 · Selection Sort

> **[DSA 3D Atlas](../../README.md)** · **[Sorting Algorithms](../../Sorting/README.md)** · **[Open in 3D Interactive Studio](../index.html#sort-selection-sort)** · **[C++ Source](../../Sorting/selectionsort.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Sorting** | 🟢 Easy | `Minimum Extraction Prefix Growth` | **O(n²)** time · **O(1)** space |

<p align="center">
  <img src="../visuals/problems/sort-selection-sort.svg" alt="Selection Sort — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Sort an array in ascending order by repeatedly selecting the minimum element from the unsorted suffix and swapping it into the front of that suffix.

```text
Input:  nums = [4, 2, 5, 1, 3]
Output: [1, 2, 3, 4, 5]
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Minimize total swaps (at most `n - 1` writes!) → scan `[i..n-1]` for `minIdx`, then perform ONE swap `swap(a[i], a[minIdx])`.

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

Before iteration `i`, `a[0..i-1]` holds the `i` smallest elements in final sorted order.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Selection sort is **NOT stable** (swapping `[4a, 4b, 1]` moves `4a` behind `4b`) and ALWAYS takes O(n²) comparisons even if already sorted.

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Unlike Bubble or Insertion sort, Selection sort does at most `n - 1` swaps — ideal when writes to memory/flash are far costlier than reads.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Repeatedly find min & copy to new array → `O(n)` space |
| **2. Key Leap** | Swap suffix minimum straight into slot `i` (≤ `n - 1` total writes) |
| **3. Optimal** | **In-place Selection Sort → `O(n²)` / `O(1)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **i = 0** | `min=1(idx 3) → swap(0,3)` | [1 | 2, 5, 4, 3] |
| **i = 1** | `min=2(idx 1) → stays` | [1, 2 | 5, 4, 3] |
| **i = 2** | `min=3(idx 4) → swap(2,4)` | [1, 2, 3 | 4, 5] |
| **i = 3** | `min=4(idx 3) → done` | [1, 2, 3, 4, 5] |

### Complexity Analysis

- **Time Complexity:** `O(n²)`
- **Space Complexity:** `O(1)`

### Verified C++ Implementation ([`Sorting/selectionsort.cpp`](../../Sorting/selectionsort.cpp))

```cpp
#include<bits/stdc++.h>
using namespace std;
void selectionsort(vector<int>&vec,int n){
    int mini=INT_MAX;
    int ind=0;
    for(int i=0;i<n-1;i++){
         mini=vec[i];
         ind=i;
        for(int j=i+1;j<n;j++){
           
            if(mini>vec[j]){
                mini=vec[j];
                ind=j;
            }
            
        }
        swap(vec[i],vec[ind]);
        
    }
}
int main(){
    int n;
    cin>>n;
    vector<int>vec(n);
    for(int i=0;i<n;i++){
        cin>>vec[i];
    }
    selectionsort(vec,n);
    for(auto it:vec){
        cout<<it<<",";
    }

}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

How many swaps does Selection Sort perform in the worst case on `n` elements? At most `n - 1` (O(n) swaps vs O(n²) for Bubble/Insertion).

</details>

</details>

---

<p align="center">
  [← #048 Bubble Sort (Adjacent Swap + Early Exit)](sort-bubble-sort.md) &nbsp; · &nbsp; <a href="../../Sorting/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#050 Insertion Sort →](sort-insertion-sort.md)
</p>
