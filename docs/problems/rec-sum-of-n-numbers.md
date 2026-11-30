# #062 · Parameterized vs Functional Recursion (Sum of 1..N)

> **[DSA 3D Atlas](../../README.md)** · **[Recursion & Memoization](../../recursion/README.md)** · **[Open in 3D Interactive Studio](../index.html#rec-sum-of-n-numbers)** · **[C++ Source](../../recursion/sumOfNNumber.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Strings & Recursion** | 🟢 Easy | `Accumulator Parameter vs Return-Value Recurrence` | **O(n)** time · **O(n) stack** space |

<p align="center">
  <img src="../visuals/problems/rec-sum-of-n-numbers.svg" alt="Parameterized vs Functional Recursion (Sum of 1..N) — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Compute `1 + 2 + ... + n` recursively using parameterized state propagation (`SumOfNNumber(n, sum)`).

```text
Input:  n = 5
Output: 15 (5 + 4 + 3 + 2 + 1)
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Two recursion styles: **Parameterized** carries running `sum` down to base case (`f(n-1, sum+n)`); **Functional** returns `n + f(n-1)` on unwind!

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

At every frame `f(k, acc)`, `acc + (1 + ... + k)` equals the constant final answer `n(n+1)/2`.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Use `long long` if `n > 65000` so `sum` doesn't overflow 32-bit `int`.

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Parameterized recursion is tail-recursive (answer is ready right at the base case), whereas functional recursion mirrors mathematical recurrences used in DP.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Recompute partial sums repeatedly |
| **2. Key Leap** | Carry accumulator downward (`f(n-1, sum+n)`) or return `n + f(n-1)` |
| **3. Optimal** | **Parameterized/Functional → `O(n)` (Closed form `O(1)`)** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **f(5, 0)** | `pass sum = 5 → f(4, 5)` | Accumulate downward |
| **f(3, 9)** | `→ f(2, 12) → f(1, 14)` | State flows forward |
| **f(0, 15)** | `Base! Print 15` | Exact sum ready at bottom |

### Complexity Analysis

- **Time Complexity:** `O(n)`
- **Space Complexity:** `O(n) stack`

### Verified C++ Implementation ([`recursion/sumOfNNumber.cpp`](../../recursion/sumOfNNumber.cpp))

```cpp
#include <bits/stdc++.h>
 using namespace std;
 void SumOfNNumber(int n,int sum){
    if(n<=0)    {
        cout<<sum<<",";
        return;
    }
    SumOfNNumber(n-1,sum+n);
 }
 int main() {
     ios::sync_with_stdio(false);
     cin.tie(nullptr);
 
     int n;
     cin>>n;
     SumOfNNumber(n,0);
 
     return 0;
 }
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

Write the functional version in 2 lines: `int sum(int n) { return n <= 0 ? 0 : n + sum(n - 1); }`.

</details>

</details>

---

<p align="center">
  [← #061 Head vs Tail Recursion & Backtracking Order](rec-basic-recursion-backtracking.md) &nbsp; · &nbsp; <a href="../../recursion/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#063 Reverse an Array Recursively (Single Pointer Mirror) →](rec-reverse-array.md)
</p>
