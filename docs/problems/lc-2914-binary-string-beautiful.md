# #081 · LC 2914 · Minimum Changes to Make Binary String Beautiful

> **[DSA 3D Atlas](../../README.md)** · **[Daily LeetCode Arena](../../Daily%20leetcode/README.md)** · **[Open in 3D Interactive Studio](../index.html#lc-2914-binary-string-beautiful)** · **[C++ Source](../../Daily%20leetcode/2914_mininumberofchangestomakebinarystringbeautiful.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Daily LeetCode** | 🟡 Medium | `Greedy 2-Bit Pair Chunking` | **O(n)** time · **O(1)** space |

<p align="center">
  <img src="../visuals/problems/lc-2914-binary-string-beautiful.svg" alt="LC 2914 · Minimum Changes to Make Binary String Beautiful — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

A binary string of even length is **beautiful** if it can be partitioned into even-length substrings of all `'0'`s or all `'1'`s. Return minimum bit flips to make `s` beautiful.

```text
Input:  s = "1001"
Output: 2 ("1100" or "0011")
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Every even-length uniform block is just a chain of uniform **2-character pairs** (`"00"` or `"11"`)! So simply split `s` into non-overlapping pairs `(s[2i], s[2i+1])` and count how many pairs differ!

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

Making each 2-char pair equal (`00` or `11`) is BOTH necessary (any even partition splits cleanly at even indices!) and sufficient (costs 1 flip iff `s[2i] != s[2i+1]`).

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Don't overthink with DP! Because adjacent pairs don't need to match each other (`"00"` + `"11"` is already beautiful), every pair is 100% independent!

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

In C++23 this collapses into a breathtaking 1-liner: `ranges::count_if(s | views::chunk(2), [](auto p){ return p[0] != p[1]; })`.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | DP over even prefix cuts & target bit (`0`/`1`) → `O(n)` space |
| **2. Key Leap** | Every even uniform partition breaks into independent 2-char pairs! |
| **3. Optimal** | **Pair-chunk mismatch count → `O(n)` / `O(1)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **Pair 0: "10"** | `1 != 0 → +1 flip` | Make "00" or "11" |
| **Pair 1: "01"** | `0 != 1 → +1 flip` | Total = 2 flips |

### Complexity Analysis

- **Time Complexity:** `O(n)`
- **Space Complexity:** `O(1)`

### Verified C++ Implementation ([`Daily leetcode/2914_mininumberofchangestomakebinarystringbeautiful.cpp`](../../Daily%20leetcode/2914_mininumberofchangestomakebinarystringbeautiful.cpp))

```cpp
class Solution {
public:
    int minChanges(string s) {
        return ranges::count_if(s | views::chunk(2), [](auto pair) { return pair[0] != pair[1]; });
    }
};
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

Why don't we ever benefit from merging two adjacent pairs into a 4-char uniform block? Because if two pairs are both uniform (`00` and `11`), keeping them separate already costs 0 extra flips!

</details>

</details>

---

<p align="center">
  [← #080 LC 2911 · Minimum Changes to Make K Semi-palindromes](lc-2911-k-semi-palindromes.md) &nbsp; · &nbsp; <a href="../../Daily%20leetcode/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#082 LC 3041 · Maximize Consecutive Elements After Modification →](lc-3041-max-consecutive-after-modification.md)
</p>
