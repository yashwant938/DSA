# #066 · Binary to Decimal Conversion

> **[DSA 3D Atlas](../../README.md)** · **[Bit Manipulation](../../bit%20manipulation/README.md)** · **[Open in 3D Interactive Studio](../index.html#bit-binary-to-decimal)** · **[C++ Source](../../bit%20manipulation/bittodeci.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Bit Manipulation & C++ Systems** | 🟢 Easy | `Positional Base-2 Power Accumulation` | **O(bits)** time · **O(1)** space |

<p align="center">
  <img src="../visuals/problems/bit-binary-to-decimal.svg" alt="Binary to Decimal Conversion — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Convert a binary representation (e.g. `1101`) into its base-10 integer value.

```text
Input:  binary = 1101
Output: 13 (8 + 4 + 0 + 1)
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Walk bits right-to-left multiplying each bit by `base = 1, 2, 4, 8, ...` (`base <<= 1`), OR walk left-to-right via Horner's rule `dec = dec * 2 + bit`!

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

At position `k` from right, `base == 2^k`; adding `bit * base` accumulates the exact decimal value.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Reading a binary input as `int` overflows at just 10 bits (`1111111111` > `10^9`)! In interviews, read binary as `string` and use Horner's rule `dec = (dec << 1) | (ch - '0')`.

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Every lit LED pillar adds its power-of-two weight (`2^0, 2^1, 2^2, 2^3...`) into the decimal sum.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Call `pow(2, k)` (floating-point!) at each bit |
| **2. Key Leap** | Carry integer `base <<= 1` or Horner's rule `dec = (dec << 1) | bit` |
| **3. Optimal** | **Positional shift accumulation → `O(bits)` / `O(1)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **bit 0 = 1** | `dec += 1×1 = 1` | base → 2 |
| **bit 1 = 0** | `dec += 0×2 = 1` | base → 4 |
| **bit 2 = 1** | `dec += 1×4 = 5` | base → 8 |
| **bit 3 = 1** | `dec += 1×8 = 13` | Decimal = 13! |

### Complexity Analysis

- **Time Complexity:** `O(bits)`
- **Space Complexity:** `O(1)`

### Verified C++ Implementation ([`bit manipulation/bittodeci.cpp`](../../bit%20manipulation/bittodeci.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
//    int t=0,rev=0;
//     while(n>0){
//         t=n%10;
//     rev=rev*2+t;
//     n/=2; 
//    }
//    cout<<rev;
int dec=0, base=1;
while(n>0){
    int t=n%10;
    dec+=t*base;
    base*=2;
    n/=10;
    
}
cout<<dec;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

What is the 1-line C++ built-in to convert a binary string `s` to `int`? `stoi(s, nullptr, 2)`!

</details>

</details>

---

<p align="center">
  [← #065 Decimal to Binary Conversion](bit-decimal-to-binary.md) &nbsp; · &nbsp; <a href="../../bit%20manipulation/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#067 LC 301 · Remove Invalid Parentheses →](lc-301-remove-invalid-parentheses.md)
</p>
