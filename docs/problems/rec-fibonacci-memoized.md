# #064 · Fibonacci Number with Top-Down Memoization (LC 509)

> **[DSA 3D Atlas](../../README.md)** · **[Recursion & Memoization](../../recursion/README.md)** · **[Open in 3D Interactive Studio](../index.html#rec-fibonacci-memoized)** · **[C++ Source](../../recursion/fibonacci.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Strings & Recursion** | 🟢 Easy | `Recursion Tree Pruning → Top-Down DP Memoization` | **O(n) (down from O(2ⁿ))** time · **O(n) dp + stack (or O(1) iterative)** space |

<p align="center">
  <img src="../visuals/problems/rec-fibonacci-memoized.svg" alt="Fibonacci Number with Top-Down Memoization (LC 509) — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Compute the `n`-th Fibonacci number `F(n) = F(n-1) + F(n-2)` (`F(0)=0, F(1)=1`) without exponential recomputation.

```text
Input:  n = 6
Output: 8 (0, 1, 1, 2, 3, 5, 8)
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Overlapping subproblems in recursion tree → cache every computed answer in `dp[n]` (init `-1`); check `if (dp[n] != -1) return dp[n];` to collapse O(2ⁿ) into O(n)!

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

Each state `0..n` is computed **at most once**; every subsequent lookup returns from `dp[]` in O(1).

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Allocate `dp(n + 1, -1)` (size `n + 1`, NOT `n`, so `dp[n]` is valid!). Can shrink space to O(1) with two rolling vars `prev2, prev1`.

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Naive Fibonacci recomputes `F(2)` exponentially many times; memoization turns the exploding binary tree into a lean linear ladder.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Plain recursion `f(n-1) + f(n-2)` → `O(2ⁿ)` exponential blowup! |
| **2. Key Leap** | Cache each state in `dp[n]` on first visit to prune duplicate subtrees |
| **3. Optimal** | **Top-down DP memoization → `O(n)` / `O(n)` (or `O(1)` iterative)** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **Base** | `dp[0]=0, dp[1]=1` | Two seed pillars |
| **Climb 2..4** | `dp[2]=1, dp[3]=2, dp[4]=3` | Each cached on first visit |
| **F(5), F(6)** | `dp[5]=5, dp[6]=5+3=8` | Right branch F(4) hits cache in O(1)! |

### Complexity Analysis

- **Time Complexity:** `O(n) (down from O(2ⁿ))`
- **Space Complexity:** `O(n) dp + stack (or O(1) iterative)`

### Verified C++ Implementation ([`recursion/fibonacci.cpp`](../../recursion/fibonacci.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;
int fibonacci(int n, vector<int>&dp){
    if(n==1 || n==0)    return n;
    if(dp[n]!=-1)  return dp[n]; 
    return dp[n]= fibonacci(n-1,dp)+fibonacci(n-2,dp);
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;
    vector<int>dp(n+1,-1);
    cout<<fibonacci(n,dp);

    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

What is the O(log n) way to compute `F(10^18) mod 10^9+7`? 2×2 Matrix Exponentiation on `[[1,1],[1,0]]^n`!

</details>

</details>

---

<p align="center">
  [← #063 Reverse an Array Recursively (Single Pointer Mirror)](rec-reverse-array.md) &nbsp; · &nbsp; <a href="../../recursion/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#065 Decimal to Binary Conversion →](bit-decimal-to-binary.md)
</p>
