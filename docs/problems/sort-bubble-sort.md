# #048 · Bubble Sort (Adjacent Swap + Early Exit)

> **[DSA 3D Atlas](../../README.md)** · **[Sorting Algorithms](../../Sorting/README.md)** · **[Open in 3D Interactive Studio](../index.html#sort-bubble-sort)** · **[C++ Source](../../Sorting/bubblesort.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Sorting** | 🟢 Easy | `Adjacent Comparison & Bubbling` | **O(n²) worst / O(n) best** time · **O(1)** space |

<p align="center">
  <img src="../visuals/problems/sort-bubble-sort.svg" alt="Bubble Sort (Adjacent Swap + Early Exit) — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Sort an array in ascending order by repeatedly swapping adjacent out-of-order elements until no swaps occur.

```text
Input:  nums = [5, 1, 4, 2, 8]
Output: [1, 2, 4, 5, 8]
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Push the largest unsorted element to the right boundary each pass via adjacent swaps (`j` from `0` to `n - 2 - i`); stop early if a pass makes 0 swaps!

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

After pass `i`, the last `i + 1` elements are in their final sorted positions.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Original code had `for (int j = i; j < n - i; j++)` which skipped indices `< i` AND read `vec[j+1]` out of bounds when `j = n - 1`! Fixed cleanly to `j = 0; j < n - 1 - i` with early-exit flag.

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Heavy bubbles float rightward one neighbor at a time; adding a `swapped` flag gives O(n) best-case performance on already-sorted arrays.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Always run full `n²` nested comparisons |
| **2. Key Leap** | Shrink inner bound `n - 1 - i` + break immediately on a 0-swap pass |
| **3. Optimal** | **Early-exit Bubble Sort → `O(n)` best / `O(n²)` worst** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **Pass 1** | `[1, 4, 2, 5, 8]` | 8 locked at end |
| **Pass 2** | `[1, 2, 4, 5, 8]` | 5 locked; array now sorted |
| **Pass 3** | `swapped == false → break!` | Early exit saves remaining passes |

### Complexity Analysis

- **Time Complexity:** `O(n²) worst / O(n) best`
- **Space Complexity:** `O(1)`

### Verified C++ Implementation ([`Sorting/bubblesort.cpp`](../../Sorting/bubblesort.cpp))

```cpp
#include<bits/stdc++.h>
using namespace std;
void bubblesort(vector<int>& vec,int n){
    for(int i=0;i<n-1;i++){
        bool swapped = false;
        for(int j=0;j<n-1-i;j++){
            if(vec[j]>vec[j+1]){
                swap(vec[j],vec[j+1]);
                swapped = true;
            }
        }
        if(!swapped) break;
    }
}
int main(){
    int n;
    cin>>n;
    vector<int>vec(n);
    for(int i=0;i<n;i++){
        cin>>vec[i];
    }
    bubblesort(vec,n);
    for(auto it:vec){
        cout<<it<<",";
    }

}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

Is Bubble Sort stable? YES — because it only swaps when `a[j] > a[j+1]` (strict inequality), equal keys never cross!

</details>

</details>

---

<p align="center">
  [← #047 Subarrays with K Different Integers (LC 992)](sw-subarrays-k-different-integers.md) &nbsp; · &nbsp; <a href="../../Sorting/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#049 Selection Sort →](sort-selection-sort.md)
</p>
