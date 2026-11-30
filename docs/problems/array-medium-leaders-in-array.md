# #016 · Leaders in an Array

> **[DSA 3D Atlas](../../README.md)** · **[Arrays · Medium](../../Array/Medium/README.md)** · **[Open in 3D Interactive Studio](../index.html#array-medium-leaders-in-array)** · **[C++ Source](../../Array/Medium/leader.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Arrays · Medium** | 🟡 Medium | `Right-to-Left Suffix Maximum` | **O(n)** time · **O(1) extra (O(k) output)** space |

<p align="center">
  <img src="../visuals/problems/array-medium-leaders-in-array.svg" alt="Leaders in an Array — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

An element is a **leader** if it is strictly greater than all elements to its right. Return all leaders in original left-to-right order.

```text
Input:  nums = [10, 22, 12, 3, 0, 6]
Output: [22, 12, 6]
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Condition depends on ALL elements to the right → scan **right-to-left** carrying a single `maxRight` skyline.

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

At index `i`, `nums[i]` is a leader iff `nums[i] > maxRight` (the maximum over `nums[i+1..n-1]`). The rightmost element is always a leader.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Original code accidentally reversed and returned `vec` instead of `ans` (fixed!). Reverse `ans` at the end to restore left-to-right order.

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Imagine looking at a city skyline from the far right: only buildings taller than everything in front of them are visible.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | For each `i`, scan `[i+1..n-1]` → `O(n²)` |
| **2. Key Leap** | Walk right-to-left carrying one `maxRight` skyline scalar |
| **3. Optimal** | **Right-to-left suffix max → `O(n)` / `O(1)` extra** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **i = 5 (6)** | `maxRight=6, ans=[6]` | Rightmost is always a leader |
| **i = 4, 3** | `0, 3 ≤ 6` | Hidden behind 6 |
| **i = 2 (12)** | `12 > 6 → ans=[6,12]` | New skyline = 12 |
| **i = 1 (22), 0** | `22 > 12 → rev [22,12,6]` | 10 hidden behind 22 |

### Complexity Analysis

- **Time Complexity:** `O(n)`
- **Space Complexity:** `O(1) extra (O(k) output)`

### Verified C++ Implementation ([`Array/Medium/leader.cpp`](../../Array/Medium/leader.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;
vector<int> leaderArray(vector<int>vec,int n){
    vector<int>ans;
    int maxRight=vec[n-1];
    ans.push_back(vec[n-1]);
    for(int i=n-2;i>=0;i--){
        if(vec[i]>maxRight){
            ans.push_back(vec[i]);
            maxRight=vec[i];
        }
    }
    reverse(ans.begin(),ans.end());
    return ans;
    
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

    vector<int>ans=leaderArray(vec,n);
    for(auto it:ans){
        cout<<it<<",";
    }
    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

What if leaders are defined as `>=` instead of `>`? Just flip `vec[i] > maxRight` to `vec[i] >= maxRight`.

</details>

</details>

---

<p align="center">
  [← #015 Next Permutation (LC 31)](array-medium-next-permutation.md) &nbsp; · &nbsp; <a href="../../Array/Medium/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#017 Longest Consecutive Sequence (LC 128) →](array-medium-longest-consecutive-sequence.md)
</p>
