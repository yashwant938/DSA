# #053 · Recursive Bubble & Selection Sort

> **[DSA 3D Atlas](../../README.md)** · **[Sorting Algorithms](../../Sorting/README.md)** · **[Open in 3D Interactive Studio](../index.html#sort-recursive-bubble-selection)** · **[C++ Source](../../Sorting/recursionsort.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Sorting** | 🟢 Easy | `Tail-Recursive Loop Conversion` | **O(n²)** time · **O(n) call stack** space |

<p align="center">
  <img src="../visuals/problems/sort-recursive-bubble-selection.svg" alt="Recursive Bubble & Selection Sort — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Convert iterative Bubble Sort and Selection Sort into recursive formulations where each call shrinks the unsorted range by 1.

```text
Input:  nums = [5, 3, 4, 1, 2]
Output: [1, 2, 3, 4, 5]
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Replace the outer `for` loop with a recursive call on the remaining `n - 1` (Bubble) or `[i+1..n-1]` (Selection) subproblem!

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

Recursive Bubble shrinks from the right (`n → n-1`); Recursive Selection grows sorted prefix from the left (`i → i+1`).

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Base case for Selection Sort is `if (i >= n - 1) return;` — guard empty vectors so `vec.size() - 1` doesn't wrap around unsigned `size_t`!

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Every single-index outer loop maps 1-to-1 to a tail recursion: do 1 pass of work, then delegate the smaller slice to the next stack frame.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Iterative nested loops |
| **2. Key Leap** | Replace outer pass loop with recursive call shrinking range by 1 |
| **3. Optimal** | **Tail-recursive passes → `O(n²)` / `O(n)` stack** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **call(i=0)** | `swap 5 ↔ 1 → [1 | 3,4,5,2]` | Lock slot 0, recurse(1) |
| **call(i=1)** | `swap 3 ↔ 2 → [1,2 | 4,5,3]` | Lock slot 1, recurse(2) |
| **call(i=2..4)** | `[1,2,3,4,5] → base case` | Stack unwinds cleanly |

### Complexity Analysis

- **Time Complexity:** `O(n²)`
- **Space Complexity:** `O(n) call stack`

### Verified C++ Implementation ([`Sorting/recursionsort.cpp`](../../Sorting/recursionsort.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;
void RecursiveBubble(vector<int>& vec,int n){
    if(n==1)    return;
    for(int i=0;i<n-1;i++){
        if(vec[i]>vec[i+1]){
            swap(vec[i],vec[i+1]);
        }
    }
    RecursiveBubble(vec,n-1);
}

// void insertRecursively(vector<int>&vec ,int i){
//     if(i==vec.size()-1) return;
//     int temp=vec[i];
//     int index=0;
//     for(int j=i;j<vec.size()-1;j++){
//         if(temp>vec[j+1]){
//             temp=vec[j+1];
//             index=j+1;
//         }
//     }
//     swap(vec[index],vec[i]);
//     insertRecursively(vec,i+1);
// }
void selectionSortRecursive(vector<int>& vec, int i)
{
    if(i == vec.size() - 1)
        return;

    int minIndex = i;

    for(int j = i + 1; j < vec.size(); j++)
    {
        if(vec[j] < vec[minIndex])
        {
            minIndex = j;
        }
    }

    swap(vec[i], vec[minIndex]);

    selectionSortRecursive(vec, i + 1);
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
    // RecursiveBubble(vec,n);
    selectionSortRecursive(vec,0);
    for(auto it:vec){
        cout<<it<<",";
    }
    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

Why does recursive Bubble/Selection use O(n) space vs O(1) iterative? Each recursive call pushes a stack frame (unless compiler applies Tail Call Optimization).

</details>

</details>

---

<p align="center">
  [← #052 Quick Sort (Hoare-Style Pivot Partition)](sort-quick-sort.md) &nbsp; · &nbsp; <a href="../../Sorting/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#054 Breadth-First Search (BFS) Traversal →](graph-bfs-traversal.md)
</p>
