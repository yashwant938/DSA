# #080 · LC 2911 · Minimum Changes to Make K Semi-palindromes

> **[DSA 3D Atlas](../../README.md)** · **[Daily LeetCode Arena](../../Daily%20leetcode/README.md)** · **[Open in 3D Interactive Studio](../index.html#lc-2911-k-semi-palindromes)** · **[C++ Source](../../Daily%20leetcode/2911_minchangestomakeksemipalidnrome.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Daily LeetCode** | 🔴 Hard | `Divisor-Stride Precompute + K-Partition DP` | **O(n³ log n + k · n²)** time · **O(n²)** space |

<p align="center">
  <img src="../visuals/problems/lc-2911-k-semi-palindromes.svg" alt="LC 2911 · Minimum Changes to Make K Semi-palindromes — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

A string of length `L` is a **semi-palindrome** if for some proper divisor `d` (`1 <= d < L, L % d == 0`), each residue class modulo `d` is a palindrome. Partition `s` into `k` non-empty substrings minimizing total character changes.

```text
Input:  s = "abcac", k = 2
Output: 1 ("ab"→"aa" [1 change] + "cac" [0 changes])
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Two-stage decoupling: (1) Precompute `cost[i][j]` = min changes to make `s[i..j)` a semi-palindrome by looping every divisor `d` and peeling outer `d`-blocks inward; (2) Standard K-piece partition DP: `next[j] = min_i (best[i] + cost[i][j])`!

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

Every semi-palindrome MUST have length `>= 2` (since `1 <= d < L`), letting you bound cut positions strictly to `[2*pieces .. n - 2*(k - pieces)]`!

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Length 1 substrings have NO proper divisor `1 <= d < 1`, so `cost[i][i+1] = inf`! Rolling 1D `best`/`next` saves O(k·n) → O(n) DP space.

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Comparing `s[i + t]` vs `s[j - d + t]` peels matching `d`-blocks from outside in — simultaneously checking all `d` modulo-residue palindromes in one tight loop.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Recompute semi-palindrome cost inside every DP transition → `O(k · n⁴)` TLE |
| **2. Key Leap** | Decouple: precompute `cost[i][j]` over divisors `d | L`, then 1D rolling K-partition DP |
| **3. Optimal** | **Divisor peel + rolling DP → `O(n³ log n + k·n²)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **Precompute cost** | `cost["ab"]=1, cost["cac"]=0` | Check all divisors d | len |
| **Piece 1 cut** | `best[2] = cost[0][2] = 1` | Each piece needs len >= 2 |
| **Piece 2 → n** | `best[2] + cost[2][5] = 1 + 0 = 1` | Minimum total changes = 1! |

### Complexity Analysis

- **Time Complexity:** `O(n³ log n + k · n²)`
- **Space Complexity:** `O(n²)`

### Verified C++ Implementation ([`Daily leetcode/2911_minchangestomakeksemipalidnrome.cpp`](../../Daily%20leetcode/2911_minchangestomakeksemipalidnrome.cpp))

```cpp
class Solution {
public:
    int minimumChanges(string s, int k) {
        int n = s.size(), inf = INT_MAX / 2;
        auto peel = [&](int i, int j, int d) {  // s[i:j] in blocks of d: the outer pair of blocks, then the inside
            int changes = 0;
            for (; j - i > d; i += d, j -= d)
                for (int t = 0; t < d; ++t)
                    changes += s[i + t] != s[j - d + t];
            return changes;
        };

        vector cost(n + 1, vector(n + 1, inf));  // cost[i][j]: changes to make s[i:j] a semi-palindrome
        for (int d = 1; 2 * d <= n; ++d)
            for (int length = 2 * d; length <= n; length += d)  // every length that d divides, with d < length
                for (int i = 0, j = length; j <= n; ++i, ++j)
                    cost[i][j] = min(cost[i][j], peel(i, j, d));

        vector best(n + 1, inf);  // best[j]: the fewest changes for s[:j] cut into the pieces placed so far
        best[0] = 0;
        auto extend = [&](int j) {  // the newest piece s[i:j] starts at an old cut i and gets at least 2 letters
            return ranges::min(views::iota(0, j - 1) | views::transform([&](int i) { return best[i] + cost[i][j]; }));
        };
        for (int pieces = 1; pieces < k; ++pieces) {  // every piece but the last
            vector next(n + 1, inf);
            for (int j = 2 * pieces; j <= n - 2 * (k - pieces); ++j)  // 2 letters for each piece, placed or still to come
                next[j] = extend(j);
            swap(best, next);
        }
        return extend(n);  // the last piece ends at n
    }
};
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

Why does the loop `for (d = 1; 2*d <= n; ++d)` then `length = 2*d, 3*d, ...` visit only O(n log n) `(d, length)` pairs? Because the harmonic sum `Σ (n / d) = n · H_n = O(n log n)`!

</details>

</details>

---

<p align="center">
  [← #079 LC 2409 · Count Days Spent Together](lc-2409-count-days-spent-together.md) &nbsp; · &nbsp; <a href="../../Daily%20leetcode/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#081 LC 2914 · Minimum Changes to Make Binary String Beautiful →](lc-2914-binary-string-beautiful.md)
</p>
