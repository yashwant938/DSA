# #067 · LC 301 · Remove Invalid Parentheses

> **[DSA 3D Atlas](../../README.md)** · **[Daily LeetCode Arena](../../Daily%20leetcode/README.md)** · **[Open in 3D Interactive Studio](../index.html#lc-301-remove-invalid-parentheses)** · **[C++ Source](../../Daily%20leetcode/removeInalidparanthesis.cpp.txt)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Daily LeetCode** | 🔴 Hard | `Two-Pass Balance DFS (Forward `)` then Backward `(`)` | **O(2^n) worst (heavily pruned)** time · **O(n) recursion depth** space |

<p align="center">
  <img src="../visuals/problems/lc-301-remove-invalid-parentheses.svg" alt="LC 301 · Remove Invalid Parentheses — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Remove the minimum number of invalid parentheses from `s` to make the input string valid. Return all unique valid results.

```text
Input:  s = "()())()"
Output: ["(())()", "()()()"]
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Minimum removals for ALL unique valid strings WITHOUT a visited hash set → run a **forward** pass removing excess `)` whenever `bal < 0`, then a **backward** pass removing excess `(` whenever reverse `bal < 0`!

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

To prevent duplicates without a `set`, track the last removal index `lj` and ONLY delete `s[j]` when it's the **first** `)` in a consecutive run (`j == lj || s[j-1] != ')'`).

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Removing the second `)` from `'))'` produces the identical string as removing the first — the `s[j-1] != ')'` dedup guard eliminates exponential duplicate branches!

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Scanning left-to-right catches every prefix where `')'` outnumbers `'('`. Once all unmatched `')'` are fixed, scanning right-to-left symmetrically fixes every unmatched `'('`.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | BFS deleting every char with huge `unordered_set<string>` dedup |
| **2. Key Leap** | 2-pass DFS (forward `)`, backward `(`) skipping consecutive identical deletions |
| **3. Optimal** | **Zero-set 2-pass pruned DFS → optimal minimal tree** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **Forward scan** | `bal dips -1 at idx 4 ")"` | Need to delete one ')' in [0..4] |
| **Dedup pick** | `Delete idx 1 → (())() | Delete idx 3 → ()()()` | Skip idx 4 (same run as idx 3!) |
| **Backward scan** | `Both strings stay bal >= 0` | Emit both unique valid strings |

### Complexity Analysis

- **Time Complexity:** `O(2^n) worst (heavily pruned)`
- **Space Complexity:** `O(n) recursion depth`

### Verified C++ Implementation ([`Daily leetcode/removeInalidparanthesis.cpp.txt`](../../Daily%20leetcode/removeInalidparanthesis.cpp.txt))

```cpp
class Solution {
public:
    vector<string> removeInvalidParentheses(string s) {
        vector<string> res;
        forward(s, res, 0, 0);

        return res;
    }

private:
    void forward(string s, auto& res, int li, int lj) {
        int bal = 0;

        for (int i = li; i < s.length(); i++) {
            bal += (s[i] == '(') - (s[i] == ')');

            if (bal >= 0) continue;

            for (int j = lj; j <= i; j++)
                if (s[j] == ')' && (j == lj || s[j - 1] != ')'))
                    forward(s.substr(0, j) + s.substr(j + 1), res, i, j);

            return;
        }

        backward(s, res, s.length() - 1, s.length() - 1);
    }

    void backward(string s, auto& res, int ri, int rj) {
        int bal = 0;

        for (int i = ri; i >= 0; i--) {
            bal += (s[i] == ')') - (s[i] == '(');

            if (bal >= 0) continue;

            for (int j = rj; j >= i; j--)
                if (s[j] == '(' && (j == rj || s[j + 1] != '('))
                    backward(s.substr(0, j) + s.substr(j + 1), res, i - 1,
                             j - 1);

            return;
        }

        res.push_back(s);
    }
};
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

Why does the backward pass start from `ri = s.length() - 1`? Because forward pass ONLY guaranteed `#('(') >= #(')')` at every prefix; unmatched trailing `'('` can only be detected from the right!

</details>

</details>

---

<p align="center">
  [← #066 Binary to Decimal Conversion](bit-binary-to-decimal.md) &nbsp; · &nbsp; <a href="../../Daily%20leetcode/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#068 LC 453 · Minimum Moves to Equal Array Elements →](lc-453-min-moves-equal-array.md)
</p>
