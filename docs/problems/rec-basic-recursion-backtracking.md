# #061 · Head vs Tail Recursion & Backtracking Order

> **[DSA 3D Atlas](../../README.md)** · **[Recursion & Memoization](../../recursion/README.md)** · **[Open in 3D Interactive Studio](../index.html#rec-basic-recursion-backtracking)** · **[C++ Source](../../recursion/basicrecursion.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Strings & Recursion** | 🟢 Easy | `Pre-Call (Top-Down) vs Post-Call (Backtrack Unwind)` | **O(n)** time · **O(n) stack frames** space |

<p align="center">
  <img src="../visuals/problems/rec-basic-recursion-backtracking.svg" alt="Head vs Tail Recursion & Backtracking Order — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Print `1..N` and `N..1` using recursion both BEFORE the recursive call (going down the stack) and AFTER the recursive call (backtracking up the stack).

```text
Input:  n = 4 (print1ToN via backtrack)
Output: 1 2 3 4 (printed while unwinding)
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Work BEFORE recursive call runs **top-down** (`N → 1`); work AFTER recursive call runs **bottom-up** (`1 → N`) as the call stack unwinds!

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

Every valid recursion needs (1) a Base Case that stops descent and (2) strict progress toward that base case.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Printing BEFORE recursing `f(n-1)` outputs `N..1`; moving `cout << n` ONE line AFTER `f(n-1)` flips output to `1..N` — the core intuition behind post-order tree traversal!

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

The call stack is an implicit LIFO memory tower: deferring work until after the recursive call automatically reverses execution order.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Manual loop + reverse buffer |
| **2. Key Leap** | Place work BEFORE call for top-down (`N..1`) or AFTER call for unwind (`1..N`) |
| **3. Optimal** | **Pre/Post-call recursion → `O(n)` / `O(n)` stack** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **Push** | `f(4) → f(3) → f(2) → f(1) → f(0)` | Build 4 stack frames |
| **Base f(0)** | `return immediately` | Stack starts unwinding |
| **Unwind** | `print 1, then 2, 3, 4` | Backtrack order = 1 2 3 4 |

### Complexity Analysis

- **Time Complexity:** `O(n)`
- **Space Complexity:** `O(n) stack frames`

### Verified C++ Implementation ([`recursion/basicrecursion.cpp`](../../recursion/basicrecursion.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;
void PrintName(int n){
    if(n==0) return;
    cout<<"Yash"<<endl;
    PrintName(n-1);
}
void PrintLinear(int n,int a){
    if(a==n)  return;
    cout<<a+1<<",";
    PrintLinear(n,a+1);
}
void ReversePrint(int n){
    if(n<=0)    return;
    cout<<n<<",";
    ReversePrint(n-1);
}
void BacktrackReverse(int n){
    if(n<=0)    return;
    BacktrackReverse(n-1);
    cout<<n<<",";
}
void NtoOneBacktraqck(int n,int m){
    if(m==n) return;
    NtoOneBacktraqck(n,m+1);
    cout<<m+1<<",";
}
//cleaner
void print1ToN(int n)
{
    if(n <= 0)
        return;

    print1ToN(n - 1);

    cout << n << ' ';
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    // PrintName(n);

// PrintLinear(n,0);
    // ReversePrint(n);
    
//  BacktrackReverse(n);
 NtoOneBacktraqck(n,0);
    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

How do you print `N..1` via backtracking (i.e., printing AFTER the recursive call)? Start at `i = 1`, recurse `f(i + 1, N)` up to `i > N`, then print `i` on the way back down!

</details>

</details>

---

<p align="center">
  [← #060 KMP Pattern Matching & LPS Failure Function](string-kmp-pattern-matching.md) &nbsp; · &nbsp; <a href="../../recursion/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#062 Parameterized vs Functional Recursion (Sum of 1..N) →](rec-sum-of-n-numbers.md)
</p>
