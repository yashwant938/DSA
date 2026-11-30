# #078 · LC 2243 · Calculate Digit Sum of a String

> **[DSA 3D Atlas](../../README.md)** · **[Daily LeetCode Arena](../../Daily%20leetcode/README.md)** · **[Open in 3D Interactive Studio](../index.html#lc-2243-digit-sum-of-string)** · **[C++ Source](../../Daily%20leetcode/2243_calculate%20digit%20sym%20of%20a%20string.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Daily LeetCode** | 🟢 Easy | `Iterative Chunk-and-Compress Simulation` | **O(n) total across rounds** time · **O(n)** space |

<p align="center">
  <img src="../visuals/problems/lc-2243-digit-sum-of-string.svg" alt="LC 2243 · Calculate Digit Sum of a String — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

While `s.length() > k`, partition `s` into consecutive groups of size `k` (last group may be shorter), replace each group with the string of its digit sum, and repeat until `s.length() <= k`.

```text
Input:  s = "11111222223", k = 3
Output: "135"
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Repeatedly chunk by stride `k` (`i += k`), sum `s[j] - '0'` up to `min(n, i + k)`, append `to_string(sum)` to `next`, and loop `while (s.size() > k)`.

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

Each round compresses `k >= 2` digits into at most `ceil(log10(9k))` digits, guaranteeing rapid logarithmic convergence.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Guard the last partial chunk with `j < s.length() && j < i + k`! Don't mutate `s` in-place while iterating — build `next` and swap.

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Direct simulation with a clean inner stride loop converges in very few rounds because digit sums shrink string length exponentially.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Convert giant digit chunks to integers (overflows 64-bit!) |
| **2. Key Leap** | Sum `s[j] - '0'` directly per stride-`k` chunk and build next string |
| **3. Optimal** | **Chunk-and-compress loop → `O(n)` / `O(n)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **Round 1** | `111|112|222|23 → 3|4|6|5` | s = "3465" (len 4 > 3) |
| **Round 2** | `346|5 → 13|5` | s = "135" (len 3 <= 3 → stop!) |

### Complexity Analysis

- **Time Complexity:** `O(n) total across rounds`
- **Space Complexity:** `O(n)`

### Verified C++ Implementation ([`Daily leetcode/2243_calculate digit sym of a string.cpp`](../../Daily%20leetcode/2243_calculate%20digit%20sym%20of%20a%20string.cpp))

```cpp
class Solution {
public:
    string digitSum(string s, int k) {
        while (s.length() > k) {
            string next = "";
            for (int i = 0; i < s.length(); i += k) {
                int sum = 0;
                for (int j = i; j < s.length() && j < i + k; j++)
                    sum += s[j] - '0';
                next += to_string(sum);
            }
            s = next;
        }
        return s;
    }
};
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

What if `k = 2` and `s = "999"`? Round 1: `99|9 → 18|9 = "189"`; Round 2: `18|9 → 9|9 = "99"` (len 2 ≤ 2 → done!).

</details>

</details>

---

<p align="center">
  [← #077 LC 2124 · Check if All A's Appears Before All B's](lc-2124-all-as-before-bs.md) &nbsp; · &nbsp; <a href="../../Daily%20leetcode/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#079 LC 2409 · Count Days Spent Together →](lc-2409-count-days-spent-together.md)
</p>
