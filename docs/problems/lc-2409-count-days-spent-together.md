# #079 · LC 2409 · Count Days Spent Together

> **[DSA 3D Atlas](../../README.md)** · **[Daily LeetCode Arena](../../Daily%20leetcode/README.md)** · **[Open in 3D Interactive Studio](../index.html#lc-2409-count-days-spent-together)** · **[C++ Source](../../Daily%20leetcode/Count_Days_Spend_Together.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Daily LeetCode** | 🟢 Easy | `1D Day-of-Year Projection + Interval Overlap` | **O(1)** time · **O(1)** space |

<p align="center">
  <img src="../visuals/problems/lc-2409-count-days-spent-together.svg" alt="LC 2409 · Count Days Spent Together — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Alice stays `[arriveAlice, leaveAlice]` and Bob stays `[arriveBob, leaveBob]` (non-leap year `MM-DD`). Return how many days they are both in Rome simultaneously.

```text
Input:  Alice ["08-15", "08-18"], Bob ["08-16", "08-19"]
Output: 3 (Aug 16, 17, 18)
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Convert `MM-DD` to a single integer `dayOfYear ∈ [1..365]`, then apply the universal closed-interval overlap formula: `max(0, min(endA, endB) - max(startA, startB) + 1)`!

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

Two closed ranges `[a, b]` and `[c, d]` intersect on `[max(a, c), min(b, d)]`, whose inclusive length is `right - left + 1` (clamped at 0).

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Original file had corrupted UTF-8 non-breaking spaces (`Â `) that broke compilation — cleaned! Notice the clever closed-form `dayOfYear` formula `(275*m)/9 - 30 - 2*((m+9)/12) + d` (or simple prefix array of month lengths `{0,31,59,...}`).

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Mapping calendar dates onto a 1..365 number line turns messy month-boundary conditionals into one line of interval arithmetic.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Messy multi-month calendar if/else branches |
| **2. Key Leap** | Project `MM-DD` to scalar day `1..365` and take `max(0, min(b,d) - max(a,c) + 1)` |
| **3. Optimal** | **1D day projection + overlap → `O(1)` / `O(1)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **Alice** | `Aug 15..18 → [227, 230]` | Projected to 1..365 |
| **Bob** | `Aug 16..19 → [228, 231]` | Projected to 1..365 |
| **Overlap** | `min(230,231) - max(227,228) + 1 = 3` | 3 overlapping days! |

### Complexity Analysis

- **Time Complexity:** `O(1)`
- **Space Complexity:** `O(1)`

### Verified C++ Implementation ([`Daily leetcode/Count_Days_Spend_Together.cpp`](../../Daily%20leetcode/Count_Days_Spend_Together.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countDaysTogether(string a, string b, string c, string d) {
        return max(0, min(dayOfYear(b), dayOfYear(d)) - max(dayOfYear(a), dayOfYear(c)) + 1);
    }

    int dayOfYear(const string& s) {
        int m = (s[0] - '0') * 10 + (s[1] - '0');
        int q = (s[3] - '0') * 10 + (s[4] - '0');
        return (275 * m) / 9 - 30 - 2 * ((m + 9) / 12) + q;
    }
};
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

What does the `+ 1` do, and why `max(0, ...)`? Both endpoints are inclusive (`[5, 5]` is 1 day), and disjoint intervals yield negative values that `max(0, ...)` safely clamps to 0.

</details>

</details>

---

<p align="center">
  [← #078 LC 2243 · Calculate Digit Sum of a String](lc-2243-digit-sum-of-string.md) &nbsp; · &nbsp; <a href="../../Daily%20leetcode/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#080 LC 2911 · Minimum Changes to Make K Semi-palindromes →](lc-2911-k-semi-palindromes.md)
</p>
