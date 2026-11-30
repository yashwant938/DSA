# #077 · LC 2124 · Check if All A's Appears Before All B's

> **[DSA 3D Atlas](../../README.md)** · **[Daily LeetCode Arena](../../Daily%20leetcode/README.md)** · **[Open in 3D Interactive Studio](../index.html#lc-2124-all-as-before-bs)** · **[C++ Source](../../Daily%20leetcode/2124_checkifallaappearsbeforeallb.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Daily LeetCode** | 🟢 Easy | `Forbidden Transition (`"ba"`) Single-Flag Scan` | **O(n)** time · **O(1)** space |

<p align="center">
  <img src="../visuals/problems/lc-2124-all-as-before-bs.svg" alt="LC 2124 · Check if All A's Appears Before All B's — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Given a string `s` consisting only of `'a'` and `'b'`, return `true` if every `'a'` appears before every `'b'`, else `false`.

```text
Input:  s = "aaabbb" vs "abab"
Output: true vs false
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Every `'a'` before every `'b'` ⇔ the 2-char inversion `"ba"` NEVER occurs anywhere in `s` (or simply set `seenB = true` and fail if `'a'` appears afterward)!

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

Once the first `'b'` is encountered, the string is permanently locked into the `'b'`-only phase.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Original file was 0 bytes — now filled with the clean O(n)/O(1) C++ solution! Strings with only `'a'`s or only `'b'`s are vacuously `true`.

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

A string of `'a'`s and `'b'`s is non-decreasing (`std::is_sorted`) iff it never drops from `'b'` back to `'a'`.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Find `lastA` and `firstB` separately or sort & compare → `O(n log n)` |
| **2. Key Leap** | Valid iff forbidden transition `"ba"` never appears (single `seenB` latch) |
| **3. Optimal** | **Single-pass `seenB` scan → `O(n)` / `O(1)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **a, a, a** | `seenB = false` | Phase 1 ('a' zone) |
| **b, b** | `seenB = true` | Entered Phase 2 ('b' zone) |
| **if 'a' appears** | `seenB == true → return false!` | Detected forbidden "ba" |

### Complexity Analysis

- **Time Complexity:** `O(n)`
- **Space Complexity:** `O(1)`

### Verified C++ Implementation ([`Daily leetcode/2124_checkifallaappearsbeforeallb.cpp`](../../Daily%20leetcode/2124_checkifallaappearsbeforeallb.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;

// LeetCode 2124: Check if All A's Appears Before All B's
// Valid iff "ba" never occurs as a substring.
class Solution {
public:
    bool checkString(const string& s) {
        bool seenB = false;
        for (char c : s) {
            if (c == 'b') {
                seenB = true;
            } else if (seenB) {
                return false;
            }
        }
        return true;
    }
};
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

Write the 1-line C++ STL answer: `return s.find("ba") == string::npos;` (or `ranges::is_sorted(s)`!).

</details>

</details>

---

<p align="center">
  [← #076 LC 2076 · Process Restricted Friend Requests](lc-2076-restricted-friend-requests.md) &nbsp; · &nbsp; <a href="../../Daily%20leetcode/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#078 LC 2243 · Calculate Digit Sum of a String →](lc-2243-digit-sum-of-string.md)
</p>
