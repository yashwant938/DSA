# #069 · LC 856 · Score of Parentheses

> **[DSA 3D Atlas](../../README.md)** · **[Daily LeetCode Arena](../../Daily%20leetcode/README.md)** · **[Open in 3D Interactive Studio](../index.html#lc-856-score-of-parentheses)** · **[C++ Source](../../Daily%20leetcode/856-score-of-parentheses.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Daily LeetCode** | 🟡 Medium | `Context-Saving Stack (`st.top() + max(2*res, 1)`)` | **O(n)** time · **O(n) stack (or O(1) depth-bit trick)** space |

<p align="center">
  <img src="../visuals/problems/lc-856-score-of-parentheses.svg" alt="LC 856 · Score of Parentheses — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Given a balanced parentheses string `s`, compute its score where `"()" = 1`, `AB = A + B`, and `(A) = 2 * A`.

```text
Input:  s = "(()(()))"
Output: 6 (2 * (1 + 2 * 1))
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Nested scope scoring → on `'('`, push current outer `res` onto stack and reset `res = 0`; on `')'`, pop outer score and combine: `res = st.top() + max(2 * res, 1)`!

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

When closing `')'`, `res == 0` means an empty `()` (worth `1`); `res > 0` means `(A)` (worth `2 * res`). Adding `st.top()` handles sibling concatenation `AB`!

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Bonus O(1)-space insight: EVERY leaf `"()"` at nesting depth `d` contributes exactly `1 << d`! Sum `1 << depth` whenever you see `"()"`.

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Each `'('` opens a fresh inner vault while shelving the outer sum on the stack; closing `')'` doubles the inner vault (or awards 1 if empty) and merges it back into the shelved outer sum.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Recursive string splitting finding balanced pivots → `O(n²)` |
| **2. Key Leap** | Push outer context on `'('`; combine `st.top() + max(2*res, 1)` on `')'` |
| **3. Optimal** | **Context stack (or `O(1)` depth-bit sum) → `O(n)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **'(', '('** | `st=[0, 0], res=0` | Two nested contexts |
| **')'** | `res = 0 + max(0,1) = 1, st=[0]` | Inner () = 1 |
| **'(', '(', ')', ')'** | `inner=1 → doubled=2 → res=1+2=3` | Siblings added: 1 + 2 = 3 |
| **final ')'** | `res = 0 + 2*3 = 6` | Outer wrap doubles 3 → 6! |

### Complexity Analysis

- **Time Complexity:** `O(n)`
- **Space Complexity:** `O(n) stack (or O(1) depth-bit trick)`

### Verified C++ Implementation ([`Daily leetcode/856-score-of-parentheses.cpp`](../../Daily%20leetcode/856-score-of-parentheses.cpp))

> **Bonus Interactive Standalone Visualizer:** [`Daily leetcode/856-score-of-parentheses.html`](../../Daily%20leetcode/856-score-of-parentheses.html)

```cpp
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int scoreOfParentheses(string s) {
        stack<int> st;      // stores scores of outer contexts
        int res = 0;        // current inner score

        for (char c : s) {
            if (c == '(') {
                st.push(res);
                res = 0;
            } else { // c == ')'
                res = st.top() + max(res * 2, 1);
                st.pop();
            }
        }

        return res;
    }
};
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

Verify the O(1)-space bit trick on `"(()(()))"`: first `()` is at depth 1 (`2^1 = 2`), second `()` is at depth 2 (`2^2 = 4`) → `2 + 4 = 6`! (Also see `Daily leetcode/856-score-of-parentheses.html`!)

</details>

</details>

---

<p align="center">
  [← #068 LC 453 · Minimum Moves to Equal Array Elements](lc-453-min-moves-equal-array.md) &nbsp; · &nbsp; <a href="../../Daily%20leetcode/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#070 LC 1021 · Remove Outermost Parentheses →](lc-1021-remove-outermost-parentheses.md)
</p>
