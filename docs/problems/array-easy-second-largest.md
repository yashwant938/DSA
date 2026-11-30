# #002 · Second Largest Distinct Element

> **[DSA 3D Atlas](../../README.md)** · **[Arrays · Easy](../../Array/Easy/README.md)** · **[Open in 3D Interactive Studio](../index.html#array-easy-second-largest)** · **[C++ Source](../../Array/Easy/secondLargest.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Arrays · Easy** | 🟢 Easy | `Two-Tracker Linear Scan` | **O(n)** time · **O(1)** space |

<p align="center">
  <img src="../visuals/problems/array-easy-second-largest.svg" alt="Second Largest Distinct Element — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Find the second largest **distinct** element in an array `nums` in a single traversal without sorting.

```text
Input:  nums = [4, 9, 6, 9, 8]
Output: 8
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Top-2 distinct values in one pass → maintain a podium of two variables: `maxi` (gold) and `smaxi` (silver).

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

When `x > maxi`, demote old gold to silver (`smaxi = maxi; maxi = x`). Else if `x > smaxi && x != maxi`, promote `x` to silver.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Forgetting `x != maxi` makes duplicate maximums (`[9, 9, 8]`) overwrite `smaxi` with `9`! Check if `smaxi == INT_MIN` for all-equal arrays.

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Every new global maximum automatically pushes the previous maximum into second place. Elements strictly between `smaxi` and `maxi` only update `smaxi`.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Sort & scan backward for first `< max` → `O(n log n)` |
| **2. Key Leap** | Cascade old gold into silver whenever a new max arrives |
| **3. Optimal** | **Single-pass `(maxi, smaxi)` → `O(n)` / `O(1)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **x = 4** | `max=4, smax=-∞` | 4 takes gold |
| **x = 9** | `max=9, smax=4` | 9 takes gold, 4 demoted to silver |
| **x = 6, 9** | `max=9, smax=6` | 6 takes silver; duplicate 9 ignored |
| **x = 8** | `max=9, smax=8` | 6 < 8 < 9 → silver becomes 8 |

### Complexity Analysis

- **Time Complexity:** `O(n)`
- **Space Complexity:** `O(1)`

### Verified C++ Implementation ([`Array/Easy/secondLargest.cpp`](../../Array/Easy/secondLargest.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;
void secondlargestElement(vector<int>vec,int n){
    int maxi=INT_MIN;
    int smaxi=INT_MIN;
    // for(int i=0;i<n;i++){
    //    if(maxi<vec[i]){
        
    //     maxi=vec[i];
    //    }
    // }
    // for(int i=0;i<n;i++){
    //     if(smaxi<vec[i] && vec[i]!=maxi){
    //         smaxi=vec[i];
    //     }
    // }
      for (int x : vec) {

        if (x > maxi) {
            smaxi = maxi;
            maxi = x;
        }
        else if (x > smaxi && x != maxi) {
            smaxi = x;
        }
    }
    cout<<"Second Max elemetn is ="<<smaxi;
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
  
    secondlargestElement(vec,n);

    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

What should be returned for `[5, 5, 5]`? There is no distinct second largest element, so check `smaxi == INT_MIN` and report `-1`.

</details>

</details>

---

<p align="center">
  [← #001 Largest Element in an Array](array-easy-largest-element.md) &nbsp; · &nbsp; <a href="../../Array/Easy/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#003 Linear Search →](array-easy-linear-search.md)
</p>
