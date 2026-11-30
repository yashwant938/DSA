# #009 · Intersection of Two Sorted Arrays

> **[DSA 3D Atlas](../../README.md)** · **[Arrays · Easy](../../Array/Easy/README.md)** · **[Open in 3D Interactive Studio](../index.html#array-easy-intersection-sorted-arrays)** · **[C++ Source](../../Array/Easy/Intersection.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Arrays · Easy** | 🟢 Easy | `Two-Pointer Lockstep` | **O(n + m)** time · **O(1) extra** space |

<p align="center">
  <img src="../visuals/problems/array-easy-intersection-sorted-arrays.svg" alt="Intersection of Two Sorted Arrays — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Given two sorted arrays `a` and `b`, return all elements that appear in both arrays (matching pairs in sorted order).

```text
Input:  a = [1, 2, 3, 5], b = [2, 3, 4, 5]
Output: [2, 3, 5]
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Common elements in two sorted arrays → advance the pointer pointing to the smaller value; when equal, record & advance both.

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

If `a[L] < b[R]`, then `a[L]` cannot match `b[R]` or anything to the right of `R`, so `L` can safely move forward.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

No tail-drain loops! Once either array finishes, no further common elements can exist.

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Sorted order lets you permanently discard the smaller candidate at every comparison, avoiding nested loops or hash maps.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Nested loop checking every pair → `O(n · m)` |
| **2. Key Leap** | Advance whichever pointer holds the smaller value; stop on either end |
| **3. Optimal** | **Lockstep two-pointer scan → `O(n + m)` / `O(1)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **1 vs 2** | `1 < 2 → L++` | 1 cannot exist in b[0..] |
| **2 vs 2** | `Match! push 2` | Advance L and R |
| **3 vs 3** | `Match! push 3` | Advance L and R |
| **5 vs 4 → 5 vs 5** | `R++, then push 5` | Intersection: [2,3,5] |

### Complexity Analysis

- **Time Complexity:** `O(n + m)`
- **Space Complexity:** `O(1) extra`

### Verified C++ Implementation ([`Array/Easy/Intersection.cpp`](../../Array/Easy/Intersection.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;
void intersection(vector<int>vec, vector<int>vec2){
    int n=vec.size(),m=vec2.size();
    int left=0;
    int right=0;
    
    vector<int>ans;
    while(left<n && right<m){
        if(vec[left]>vec2[right]){
            // ans.push_back(vec2[right]);
            right++;
        }else if(vec[left]<vec2[right]){
            // ans.push_back(vec[left]);
            left++;
        }else{
            ans.push_back(vec[left]);
            right++;
            left++;
        }
    }
    // while(left<n){
    //     ans.push_back(vec[left]);
    //     left++;
    // }
    // while(right<m){
    //     ans.push_back(vec2[right]);
    //     right++;
    // }
    
    for(auto it: ans){
        cout<<it<<",";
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
    int m;
    cin>>m;
    vector<int>vec2(m);
    for(int i=0;i<m;i++)
    {
        cin>>vec2[i];
    }


    intersection(vec,vec2);
    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

What if `n = 10` and `m = 10^6`? Binary-searching each element of `a` inside `b` takes O(n log m), beating O(n + m)!

</details>

</details>

---

<p align="center">
  [← #008 Union of Two Sorted Arrays](array-easy-union-sorted-arrays.md) &nbsp; · &nbsp; <a href="../../Array/Easy/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#010 Sort Colors / Dutch National Flag (0, 1, 2) →](array-medium-sort-012.md)
</p>
