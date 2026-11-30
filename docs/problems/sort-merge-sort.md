# #051 · Merge Sort (Divide & Conquer)

> **[DSA 3D Atlas](../../README.md)** · **[Sorting Algorithms](../../Sorting/README.md)** · **[Open in 3D Interactive Studio](../index.html#sort-merge-sort)** · **[C++ Source](../../Sorting/meregesort.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Sorting** | 🟡 Medium | `Divide-and-Conquer + Two-Pointer Merge` | **O(n log n) always** time · **O(n)** space |

<p align="center">
  <img src="../visuals/problems/sort-merge-sort.svg" alt="Merge Sort (Divide & Conquer) — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Sort an array in guaranteed O(n log n) worst-case time using recursive halving and linear-time merging.

```text
Input:  nums = [6, 2, 8, 1, 5, 3]
Output: [1, 2, 3, 5, 6, 8]
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Guaranteed O(n log n) + stable sort → split `[left..mid]` and `[mid+1..right]`, recursively sort both halves, then zipper-merge into `temp` and copy back!

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

At merge time, `a[left..mid]` and `a[mid+1..right]` are each independently sorted; `a[l] <= a[r]` (with `<=`) preserves stability.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Watch the copy-back offset: `vec[i] = temp[i - left]` (forgetting `- left` causes out-of-bounds crash!). Base case is `if (left >= right) return;`.

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Halving creates a balanced recursion tree of depth `log₂ n`, and each level merges `n` elements total — guaranteeing O(n log n) regardless of input order.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Quadratic comparison sorts → `O(n²)` worst case |
| **2. Key Leap** | Halve recursively (`log n` depth) + linear O(n) stable zipper merge |
| **3. Optimal** | **Divide-and-Conquer Merge Sort → `O(n log n)` / `O(n)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **Split** | `[6,2,8] | [1,5,3]` | Recurse down to singletons |
| **Sort halves** | `[2,6,8] | [1,3,5]` | Both sub-arrays sorted |
| **Merge** | `1, 2, 3, 5, 6, 8` | Linear zipper merge into temp |

### Complexity Analysis

- **Time Complexity:** `O(n log n) always`
- **Space Complexity:** `O(n)`

### Verified C++ Implementation ([`Sorting/meregesort.cpp`](../../Sorting/meregesort.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;
void mereging(vector<int>& vec,int left,int mid,int right){
    int l=left,r=mid+1;
   vector<int> temp;
while(l <= mid && r <= right){
    if(vec[l] <= vec[r]){
        temp.push_back(vec[l]);
        l++;
    }
    else{
        temp.push_back(vec[r]);
        r++;
    }
}
while(l<=mid){
    temp.push_back(vec[l]);
    l++;
}
while(r<=right){
    temp.push_back(vec[r]);
    r++;
}

  for(int i=left;i<=right;i++){
    vec[i]=temp[i-left];
  }
}
void mergesort(vector<int>& vec,int left,int right){
    if(left>=right) return;
        int mid=(left+right)/2;
        mergesort(vec,left,mid);
        mergesort(vec,mid+1,right);
        mereging(vec,left,mid,right);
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
    mergesort(vec,0,n-1);
      for(auto x : vec){
        cout << x << " ";
    }

    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

What famous counting problem piggybacks directly on Merge Sort's merge step? Counting Inversions (`a[i] > a[j]` with `i < j`) — whenever `a[r] < a[l]`, add `mid - l + 1`!

</details>

</details>

---

<p align="center">
  [← #050 Insertion Sort](sort-insertion-sort.md) &nbsp; · &nbsp; <a href="../../Sorting/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#052 Quick Sort (Hoare-Style Pivot Partition) →](sort-quick-sort.md)
</p>
