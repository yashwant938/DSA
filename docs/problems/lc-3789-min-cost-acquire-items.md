# #087 · LC 3789 · Minimum Cost to Acquire Required Items

> **[DSA 3D Atlas](../../README.md)** · **[Daily LeetCode Arena](../../Daily%20leetcode/README.md)** · **[Open in 3D Interactive Studio](../index.html#lc-3789-min-cost-acquire-items)** · **[C++ Source](../../Daily%20leetcode/3789_MinimumCostToAcquireRequiredItems.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Daily LeetCode** | 🟢 Easy | `3-Vertex Linear Program Corner Check` | **O(1)** time · **O(1)** space |

<p align="center">
  <img src="../visuals/problems/lc-3789-min-cost-acquire-items.svg" alt="LC 3789 · Minimum Cost to Acquire Required Items — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

You need `need1` of Item 1 (unit `cost1`) and `need2` of Item 2 (unit `cost2`), or buy a bundle giving 1 of EACH for `costBoth`. Return the minimum total cost.

```text
Input:  cost1=5, cost2=4, costBoth=7, need1=3, need2=2
Output: 19 (2 bundles @ 7 + 1 single @ 5)
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Linear cost function in `#bundles` → its minimum MUST lie at one of ONLY **3 corners**: (1) 0 bundles (all individual), (2) `min(need1, need2)` bundles + remaining singles, or (3) `max(need1, need2)` bundles (overbuy cheaper excess)!

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

Since total cost is piecewise linear in `b` with kink at `min(need1, need2)`, evaluating the 3 boundary points `b ∈ {0, min, max}` is provably optimal in O(1)!

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Use `std::min` / `std::max` on `long long` (avoid `fmin`/`fmax` which cast through `double` and lose precision beyond `2^53`!). Cast BEFORE multiplying to avoid 32-bit overflow.

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Either bundles beat buying separately (`costBoth < cost1 + cost2`), beat even a single leftover (`costBoth < cost_excess`), or never pay off at all — 3 formulas cover every case!

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Loop over `b = 0..max(need1,need2)` bundles → `O(10⁹)` TLE |
| **2. Key Leap** | Piecewise-linear cost hits its minimum at one of 3 vertices: `{0, min, max}` |
| **3. Optimal** | **3-corner exact `long long` math → `O(1)` / `O(1)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **0 bundles** | `3×5 + 2×4 = 23` | All singles |
| **min=2 bundles** | `2×7 + 1×5 = 19` | Best! Saves 4 |
| **max=3 bundles** | `3×7 = 21` | Overbuy costs more than single |

### Complexity Analysis

- **Time Complexity:** `O(1)`
- **Space Complexity:** `O(1)`

### Verified C++ Implementation ([`Daily leetcode/3789_MinimumCostToAcquireRequiredItems.cpp`](../../Daily%20leetcode/3789_MinimumCostToAcquireRequiredItems.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;

// LeetCode 3789: Minimum Cost to Acquire Required Items
// Exact 64-bit integer arithmetic across the 3 linear-program vertices (0, min, max bundles).
class Solution {
public:
    long long minimumCost(int cost1, int cost2, int costBoth, int need1, int need2) {
        long long n1 = need1, n2 = need2;
        long long c1 = cost1, c2 = cost2, cb = costBoth;
        long long common = min(n1, n2);
        long long peak = max(n1, n2);

        long long allSingles = n1 * c1 + n2 * c2;
        long long mixBundles = common * cb + (n1 - common) * c1 + (n2 - common) * c2;
        long long allBundles = peak * cb;

        return min({allSingles, mixBundles, allBundles});
    }
};
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

When does Case 3 (`max(need1, need2) * costBoth`) win? Whenever `costBoth` is cheaper than the single-item price of whichever item you still need more of (e.g., `costBoth = 3 < cost1 = 5`)!

</details>

</details>

---

<p align="center">
  [← #086 LC 3693 · Climbing Stairs II (Quadratic Jump Cost)](lc-3693-climbing-stairs-ii.md) &nbsp; · &nbsp; <a href="../../Daily%20leetcode/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#088 LC 3934 · Smallest Unique Subarray Length →](lc-3934-smallest-unique-subarray.md)
</p>
