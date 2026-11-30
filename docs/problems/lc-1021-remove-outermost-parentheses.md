# #070 · LC 1021 · Remove Outermost Parentheses

> **[DSA 3D Atlas](../../README.md)** · **[Daily LeetCode Arena](../../Daily%20leetcode/README.md)** · **[Open in 3D Interactive Studio](../index.html#lc-1021-remove-outermost-parentheses)** · **[C++ Source](../../Daily%20leetcode/removeoutermostchar.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Daily LeetCode** | 🟢 Easy | `Nesting Depth Counter (`opened`)` | **O(n)** time · **O(1) extra** space |

<p align="center">
  <img src="../visuals/problems/lc-1021-remove-outermost-parentheses.svg" alt="LC 1021 · Remove Outermost Parentheses — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Decompose a valid parentheses string `s` into primitive balanced blocks and strip the outermost `'('` and `')'` from every primitive block.

```text
Input:  s = "(()())(())"
Output: "()()()"
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Strip depth-0 boundary parentheses without a stack → track `opened`: append `'('` iff `opened++ > 0`, append `')'` iff `opened-- > 1`!

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

An opening `'('` is outermost iff `opened == 0` BEFORE increment; a closing `')'` is outermost iff `opened == 1` BEFORE decrement.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Post-increment vs pre-increment matters! `opened++ > 0` tests the OLD value (skips 0→1), and `opened-- > 1` tests the OLD value (skips 1→0).

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Every primitive component starts by lifting depth `0 → 1` and finishes by dropping depth `1 → 0` — simply filter out those two ground-floor transitions.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Maintain explicit stack + slice primitive substrings → `O(n)` space |
| **2. Key Leap** | Track single `opened` depth counter skipping `0→1` and `1→0` boundary chars |
| **3. Optimal** | **Depth-counter filter → `O(n)` / `O(1)` extra** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **'(' (0→1)** | `skip (outermost)` | opened becomes 1 |
| **'()()' (1↔2)** | `keep all 4 chars` | Interior depth ≥ 1 |
| **')' (1→0)** | `skip (outermost)` | Primitive 1 done → "()()" |

### Complexity Analysis

- **Time Complexity:** `O(n)`
- **Space Complexity:** `O(1) extra`

### Verified C++ Implementation ([`Daily leetcode/removeoutermostchar.cpp`](../../Daily%20leetcode/removeoutermostchar.cpp))

```cpp
class Solution {
public:
    string removeOuterParentheses(string S) {
       string res;
        int opened = 0;
        for (char c : S) {
            if (c == '(' && opened++ > 0) res += c;
            if (c == ')' && opened-- > 1) res += c;
        }
        return res;
    }
};
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

What does `"()()"` return? `""` (empty string) — every parenthesis is an outermost boundary transitioning `0 ↔ 1`!

</details>

</details>

---

<p align="center">
  [← #069 LC 856 · Score of Parentheses](lc-856-score-of-parentheses.md) &nbsp; · &nbsp; <a href="../../Daily%20leetcode/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#071 LC 1267 · Count Servers that Communicate →](lc-1267-count-servers-communicate.md)
</p>
