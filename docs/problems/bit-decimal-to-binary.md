# #065 · Decimal to Binary Conversion

> **[DSA 3D Atlas](../../README.md)** · **[Bit Manipulation](../../bit%20manipulation/README.md)** · **[Open in 3D Interactive Studio](../index.html#bit-decimal-to-binary)** · **[C++ Source](../../bit%20manipulation/convertbinary.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Bit Manipulation & C++ Systems** | 🟢 Easy | `Repeated Division by 2 + Remainder Reversal` | **O(log n)** time · **O(log n)** space |

<p align="center">
  <img src="../visuals/problems/bit-decimal-to-binary.svg" alt="Decimal to Binary Conversion — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Convert a non-negative base-10 integer `n` into its binary string representation.

```text
Input:  n = 13
Output: "1101"
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Extract bits LSB → MSB via `n % 2` (or `n & 1`) and halve via `n /= 2` (or `n >> 1`), then reverse the collected bits!

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

At step `k`, `n % 2` yields bit `k` (`2^k` place), so reversing places MSB on the left.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

ALWAYS handle `if (n == 0) return "0";` explicitly — otherwise `while (n > 0)` produces an empty string!

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Dividing by 2 peels off the rightmost binary digit each round — the exact base-2 mirror of peeling base-10 digits with `% 10` and `/ 10`.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Trial-subtract every power of 2 up to `2^30` |
| **2. Key Leap** | Peel LSB via `n & 1`, shift `n >>= 1`, then reverse remainders |
| **3. Optimal** | **Division-by-2 bit peel → `O(log n)` / `O(log n)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **13 / 2** | `q=6, rem=1` | LSB = 1 → "1" |
| **6 / 2** | `q=3, rem=0` | "10" |
| **3→1→0** | `rems 1, 1 → "1011"` | Reverse → "1101" (8+4+0+1=13) |

### Complexity Analysis

- **Time Complexity:** `O(log n)`
- **Space Complexity:** `O(log n)`

### Verified C++ Implementation ([`bit manipulation/convertbinary.cpp`](../../bit%20manipulation/convertbinary.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    string binary = "";
    if (n == 0) binary = "0";
    while (n > 0) {
        int t = n % 2;
        binary += char('0' + t);
        n /= 2;
    }
    // binary+=char('0'+t?)
    reverse(binary.begin(), binary.end());

    cout << binary << endl;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

How do you check if the `k`-th bit of `n` is set in O(1)? `(n >> k) & 1` (or `n & (1 << k)`)!

</details>

</details>

---

<p align="center">
  [← #064 Fibonacci Number with Top-Down Memoization (LC 509)](rec-fibonacci-memoized.md) &nbsp; · &nbsp; <a href="../../bit%20manipulation/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#066 Binary to Decimal Conversion →](bit-binary-to-decimal.md)
</p>
