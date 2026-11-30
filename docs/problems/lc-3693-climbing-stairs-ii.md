# #086 · LC 3693 · Climbing Stairs II (Quadratic Jump Cost)

> **[DSA 3D Atlas](../../README.md)** · **[Daily LeetCode Arena](../../Daily%20leetcode/README.md)** · **[Open in 3D Interactive Studio](../index.html#lc-3693-climbing-stairs-ii)** · **[C++ Source](../../Daily%20leetcode/3693ClimbingStair.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Daily LeetCode** | 🟡 Medium | `Rolling 3-State Backward DP (+1, +4, +9 Jumps)` | **O(n)** time · **O(1) extra** space |

<p align="center">
  <img src="../visuals/problems/lc-3693-climbing-stairs-ii.svg" alt="LC 3693 · Climbing Stairs II (Quadratic Jump Cost) — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Climb from step `0` to step `n` taking jumps of length `1`, `2`, or `3`. Landing on step `j` from `i` costs `costs[j] + (j - i)²` (`+1`, `+4`, or `+9`). Return minimum total cost.

```text
Input:  n = 4, costs = [1, 2, 3, 4]
Output: Optimal path with 1, 2, or 3-step quadratic leaps
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Jumps of size 1, 2, or 3 only look 3 steps ahead → maintain just 3 rolling scalars `a = dp[i+1], b = dp[i+2], c = dp[i+3]` and compute `cur = costs[i] + min({a + 1, b + 4, c + 9})`!

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

At index `i` (walking backward from `n - 1` down to `0`), `a, b, c` store the optimal cost from steps `i+1, i+2, i+3` to `n`.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Initialize `b = c = INT_MAX / 2` (NOT `INT_MAX`, so `b + 4` and `c + 9` never overflow signed 32-bit `int`!). Prepend `0` for step `0`.

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Because each state depends solely on the next 3 steps, the entire O(n) DP table collapses into 3 CPU registers (`a, b, c`)!

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Recursive 3-way branching → `O(3ⁿ)` TLE, or full `dp[n]` array |
| **2. Key Leap** | Only next 3 steps matter → roll 3 scalars `a, b, c` with `+1, +4, +9` |
| **3. Optimal** | **Rolling 3-state DP → `O(n)` / `O(1)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **Start i=4** | `a=4, b=∞, c=∞` | Standing on top step n |
| **i = 3** | `3 + min(4+1) = 8` | a=8, b=4, c=∞ |
| **i = 2..0** | `Compare +1, +4, +9 leaps at each step` | Return dp[0] = a! |

### Complexity Analysis

- **Time Complexity:** `O(n)`
- **Space Complexity:** `O(1) extra`

### Verified C++ Implementation ([`Daily leetcode/3693ClimbingStair.cpp`](../../Daily%20leetcode/3693ClimbingStair.cpp))

```cpp
class Solution {
public:
    int climbStairs(int n, vector<int>& costs) {
        costs.insert(costs.begin(), 0);
        int a = costs[n], b = INT_MAX / 2, c = INT_MAX / 2; 
        for (int i = n - 1; i >= 0; --i) {
            int cur = costs[i] + min({a + 1, b + 4, c + 9}); 
            c = b, b = a, a = cur;
        }
        return a;
    }
};
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

Why does jumping 2 steps (`+4`) sometimes beat taking two 1-step hops (`+1 + cost[mid] + 1`)? Whenever the skipped step's landing cost `costs[mid] > 2`!

</details>

</details>

---

<p align="center">
  [← #085 LC 3411 · Maximum Subarray With Equal Products](lc-3411-max-subarray-equal-products.md) &nbsp; · &nbsp; <a href="../../Daily%20leetcode/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#087 LC 3789 · Minimum Cost to Acquire Required Items →](lc-3789-min-cost-acquire-items.md)
</p>
