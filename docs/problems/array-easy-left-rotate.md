# #004 · Left Rotate Array by K Positions

> **[DSA 3D Atlas](../../README.md)** · **[Arrays · Easy](../../Array/Easy/README.md)** · **[Open in 3D Interactive Studio](../index.html#array-easy-left-rotate)** · **[C++ Source](../../Array/Easy/leftRotate.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Arrays · Easy** | 🟢 Easy | `Three-Reversal In-Place Rotation` | **O(n)** time · **O(1)** space |

<p align="center">
  <img src="../visuals/problems/array-easy-left-rotate.svg" alt="Left Rotate Array by K Positions — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Rotate an array `nums` of length `n` to the left by `k` positions **in-place** using O(1) extra space.

```text
Input:  nums = [1, 2, 3, 4, 5], k = 2
Output: [3, 4, 5, 1, 2]
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Shift prefix `A` and suffix `B` (`AB → BA`) in O(1) space → use the reversal identity `(A^R B^R)^R = BA`.

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

Normalize `k %= n`. Reverse `[0..k-1]`, reverse `[k..n-1]`, then reverse `[0..n-1]`.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Calling `begin() + k` without `k %= n` causes out-of-bounds undefined behavior when `k > n`! (Fixed in source.)

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Reversing each half flips their internal order; reversing the whole array swaps the two halves' positions and restores each half's original internal order.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Rotate by 1 step `k` times → `O(n·k)`, or temp array → `O(n)` space |
| **2. Key Leap** | Apply reversal identity `(A^R B^R)^R = BA` in-place |
| **3. Optimal** | **3 in-place `reverse()` calls → `O(n)` / `O(1)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **Initial** | `[1, 2 | 3, 4, 5]` | Split at k = 2 |
| **Rev [0..1]** | `[2, 1 | 3, 4, 5]` | Flip left block A |
| **Rev [2..4]** | `[2, 1 | 5, 4, 3]` | Flip right block B |
| **Rev all** | `[3, 4, 5, 1, 2]` | Flip entire array → BA |

### Complexity Analysis

- **Time Complexity:** `O(n)`
- **Space Complexity:** `O(1)`

### Verified C++ Implementation ([`Array/Easy/leftRotate.cpp`](../../Array/Easy/leftRotate.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;
void rotationArray(vector<int>&vec,int n,int k){
    if(n == 0) return;
    k = ((k % n) + n) % n;
    reverse(vec.begin(),vec.begin()+k);
    reverse(vec.begin()+k,vec.end());
    reverse(vec.begin(),vec.end());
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
    rotationArray(vec,n,k);
    for(auto it:vec){
        cout<<it<<",";
    }
    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

How do you right-rotate by `k` using the same trick? Either reverse all first then reverse `[0..k-1]` and `[k..n-1]`, or left-rotate by `n - (k % n)`.

</details>

</details>

---

<p align="center">
  [← #003 Linear Search](array-easy-linear-search.md) &nbsp; · &nbsp; <a href="../../Array/Easy/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#005 Remove Duplicates from Sorted Array →](array-easy-remove-duplicates.md)
</p>
