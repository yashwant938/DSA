# #063 · Reverse an Array Recursively (Single Pointer Mirror)

> **[DSA 3D Atlas](../../README.md)** · **[Recursion & Memoization](../../recursion/README.md)** · **[Open in 3D Interactive Studio](../index.html#rec-reverse-array)** · **[C++ Source](../../recursion/revrsseOfArray.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Strings & Recursion** | 🟢 Easy | `Symmetric Mirror Index `n - 1 - i`` | **O(n)** time · **O(n) stack** space |

<p align="center">
  <img src="../visuals/problems/rec-reverse-array.svg" alt="Reverse an Array Recursively (Single Pointer Mirror) — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Reverse an array `nums` in-place using recursion with only a single index parameter `left`.

```text
Input:  nums = [1, 2, 3, 4, 5]
Output: [5, 4, 3, 2, 1]
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Symmetric swap from both ends → mirror of `left` is ALWAYS `n - 1 - left`! Stop as soon as `left >= n / 2`.

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

Before calling `rev(left)`, the outer `left` pairs are already swapped into their reversed positions.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Passing `vec` by value instead of reference (`vector<int>&`) silently reverses a copy! Stop at `left >= n / 2` (NOT `left >= n`, which would swap everything BACK!).

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Eliminating the redundant `right` parameter shows that paired indices obey `left + right = n - 1` — the same pattern used for palindrome checks.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Copy into new reversed vector → `O(n)` space |
| **2. Key Leap** | Swap `a[L]` with mirror `a[n - 1 - L]` until `L >= n / 2` |
| **3. Optimal** | **Single-index mirror recursion → `O(n)` / `O(n)` stack** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **left = 0** | `swap(0, 4) → [5, 2, 3, 4, 1]` | Outer pair mirrored |
| **left = 1** | `swap(1, 3) → [5, 4, 3, 2, 1]` | Inner pair mirrored |
| **left = 2** | `2 >= 5/2 → return!` | Middle 3 stays put |

### Complexity Analysis

- **Time Complexity:** `O(n)`
- **Space Complexity:** `O(n) stack`

### Verified C++ Implementation ([`recursion/revrsseOfArray.cpp`](../../recursion/revrsseOfArray.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;
void reverseOfAnArray(vector<int> &vec,int left){
    int n = static_cast<int>(vec.size());
    if(left>=n/2)  return;
    swap(vec[left],vec[vec.size()-1-left]);
    reverseOfAnArray(vec,left+1);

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
    reverseOfAnArray(vec,0);
    for(auto it:vec)
        cout<<it<<",";


    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

How does checking if a string is a palindrome reuse this exact function? Replace `swap(...)` with `if (s[i] != s[n-1-i]) return false; return check(s, i+1);`!

</details>

</details>

---

<p align="center">
  [← #062 Parameterized vs Functional Recursion (Sum of 1..N)](rec-sum-of-n-numbers.md) &nbsp; · &nbsp; <a href="../../recursion/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#064 Fibonacci Number with Top-Down Memoization (LC 509) →](rec-fibonacci-memoized.md)
</p>
