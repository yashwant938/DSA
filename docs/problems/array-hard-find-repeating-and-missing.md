# #030 · Find Repeating and Missing Number

> **[DSA 3D Atlas](../../README.md)** · **[Arrays · Hard](../../Array/Hard/README.md)** · **[Open in 3D Interactive Studio](../index.html#array-hard-find-repeating-and-missing)** · **[C++ Source](../../Array/Hard/findReaptyingand%20missin.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Arrays · Hard** | 🔴 Hard | `Simultaneous Sum & Sum-of-Squares Equations` | **O(n)** time · **O(1)** space |

<p align="center">
  <img src="../visuals/problems/array-hard-find-repeating-and-missing.svg" alt="Find Repeating and Missing Number — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Given an array of length `n` holding integers from `1..n` where one number `x` appears twice and one number `y` is missing, find `{x, y}` in O(n) time and O(1) space.

```text
Input:  nums = [4, 3, 6, 2, 1, 1]
Output: Repeating = 1, Missing = 5
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Two unknowns `x, y` in `1..n` with O(1) space → form two equations: `S - Sn = x - y` and `S2 - S2n = x² - y² = (x - y)(x + y)`!

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

Let `d1 = S - Sn = x - y`, `d2 = (S2 - S2n) / d1 = x + y`. Then `x = (d1 + d2) / 2` and `y = x - d1`.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

MUST use `long long`! `n(n+1)(2n+1)/6` overflows 32-bit `int` as soon as `n > 1860`. (Also fixed `void` return bug in original file!)

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Every normal number cancels between actual sums and ideal `1..n` formulas, leaving pure algebraic differences of `x` and `y`.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Frequency array `cnt[n+1]` → `O(n)` space |
| **2. Key Leap** | Form two exact equations from `S - Sn = x - y` and `S2 - S2n = x² - y²` |
| **3. Optimal** | **Sum + Sum-of-Squares algebra → `O(n)` / `O(1)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **Ideal n=6** | `Sn=21, S2n=91` | Closed-form sums |
| **Actual** | `S=17, S2=67` | Single pass |
| **Solve** | `x-y=-4, x+y=(-24)/(-4)=6` | x = 1 (repeat), y = 5 (miss) |

### Complexity Analysis

- **Time Complexity:** `O(n)`
- **Space Complexity:** `O(1)`

### Verified C++ Implementation ([`Array/Hard/findReaptyingand missin.cpp`](../../Array/Hard/findReaptyingand%20missin.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;
pair<int,int> findmissandrepeat(vector<int>vec){
    long long n=vec.size();
    long long sn=(n*(n+1))/2;
    long long s2n=(n*(n+1)*(2*n+1))/6;
    long long s=0, s2=0;
    for(int i=0;i<n;i++){
        s+=vec[i];
        s2+=(long long)vec[i]*(long long)vec[i];
    }

    long long val1=s-sn;      // x - y
    long long val2=s2-s2n;    // x^2 - y^2
    val2=val2/val1;           // x + y
    long long x=(val1+val2)/2;
    long long y=x-val1;
    return {(int)x, (int)y};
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

    auto ans = findmissandrepeat(vec);
    cout << "Repeating: " << ans.first << ", Missing: " << ans.second << "\n";

    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

What if `n = 10^6` where even `long long` overflows `S2n`? Use the XOR bit-partition method (partition by lowest set bit of `x ^ y`)!

</details>

</details>

---

<p align="center">
  [← #029 Merge Two Sorted Arrays Without Extra Space](array-hard-merge-without-extra-space.md) &nbsp; · &nbsp; <a href="../../Array/Hard/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#031 Maximum Product Subarray (LC 152) →](array-hard-max-product-subarray.md)
</p>
