# #089 · LC 3946 · Maximum Number of Sale Items (I)

> **[DSA 3D Atlas](../../README.md)** · **[Daily LeetCode Arena](../../Daily%20leetcode/README.md)** · **[Open in 3D Interactive Studio](../index.html#lc-3946-max-sale-items-i)** · **[C++ Source](../../Daily%20leetcode/3946_maximumnumberofitems.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Daily LeetCode** | 🔴 Hard | `Divisor-Multiple Sieve + Baseline-Initialized 0/1 Knapsack` | **O(M log M + N · B)** time · **O(M + B)** space |

<p align="center">
  <img src="../visuals/problems/lc-3946-max-sale-items-i.svg" alt="LC 3946 · Maximum Number of Sale Items (I) — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Each item has `(factor, price)`. Buying an item's first copy unlocks bonus copies of all items whose factor is a multiple of `factor`; extra copies can be bought normally. Maximize total items within `budget`.

```text
Input:  items=[(2,5),(4,3),(6,4)], budget=8
Output: Maximize first-copy bonus gains + cheapest-item filler
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Two-layer optimization: (1) Sieve multiples (`for m = f, 2f, ...`) to precompute `gains[f]` in O(M log M); (2) Seed 0/1 knapsack `best[money] = money / cheapest` (spending leftover budget on the cheapest item!), then run backward 0/1 knapsack ONLY for items whose `gain > price / cheapest`!

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

Initializing `best[m] = m / cheapest` automatically folds the unbounded cheapest-item filler into every knapsack state — and pruning `gain <= price / cheapest` skips dominated items!

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Must iterate `money` **BACKWARD** (`budget` down to `price`) so each item's first-copy bonus is used at most ONCE!

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Any budget not spent on high-yield first copies should obviously buy copies of the single cheapest item — initializing the DP table with that baseline lets standard 0/1 knapsack solve the entire problem cleanly!

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Unbounded + 0/1 mixed DP over all items × copies → TLE |
| **2. Key Leap** | Sieve multiple gains `O(M log M)`, seed `best[m] = m / cheapest`, prune & run 0/1 knapsack |
| **3. Optimal** | **Sieve + baseline 0/1 Knapsack → `O(M log M + N·B)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **Sieve gains** | `gains[2] = count(2,4,6) = 3` | Harmonic O(M log M) |
| **Seed DP** | `best[m] = m / cheapest(3)` | Baseline = buy cheapest |
| **0/1 Knapsack** | `Item (2,5) gives +3 vs 5/3=1 → take!` | best[8] = best[3]+3 = 1+3 = 4! |

### Complexity Analysis

- **Time Complexity:** `O(M log M + N · B)`
- **Space Complexity:** `O(M + B)`

### Verified C++ Implementation ([`Daily leetcode/3946_maximumnumberofitems.cpp`](../../Daily%20leetcode/3946_maximumnumberofitems.cpp))

```cpp
class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        auto factors = items | views::transform([](auto& item) { return item[0]; });
        auto prices = items | views::transform([](auto& item) { return item[1]; });
        int top = ranges::max(factors);
        vector<int> have(top + 1), gains(top + 1);  // have[f]: items with factor f
        for (int factor : factors) have[factor]++;
        for (int factor = 1; factor <= top; factor++)  // every factor-th cell is a multiple
            gains[factor] = ranges::fold_left(have | views::drop(factor) | views::stride(factor), 0, plus{});

        int cheapest = ranges::min(prices);
        vector<int> best(budget + 1);  // no first copies yet: everything goes to the cheapest item
        for (int money = 0; money <= budget; money++) best[money] = money / cheapest;
        for (auto& item : items) {
            int factor = item[0], price = item[1];
            if (int gain = gains[factor]; gain > price / cheapest)  // else the same money buys as many copies of the cheapest item
                for (int money = budget; money >= price; money--)  // backwards: one first copy per item
                    best[money] = max(best[money], best[money - price] + gain);
        }
        return best[budget];
    }
};
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

Why can we safely skip any item with `gains[f] <= price / cheapest`? Because spending `price` directly on `price / cheapest` copies of the cheapest item already earns at least as many items!

</details>

</details>

---

<p align="center">
  [← #088 LC 3934 · Smallest Unique Subarray Length](lc-3934-smallest-unique-subarray.md) &nbsp; · &nbsp; <a href="../../Daily%20leetcode/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#090 LC 3947 · Maximum Number of Sale Items (II) →](lc-3947-max-sale-items-ii.md)
</p>
