# #090 · LC 3947 · Maximum Number of Sale Items (II)

> **[DSA 3D Atlas](../../README.md)** · **[Daily LeetCode Arena](../../Daily%20leetcode/README.md)** · **[Open in 3D Interactive Studio](../index.html#lc-3947-max-sale-items-ii)** · **[C++ Source](../../Daily%20leetcode/3947_maximumnumber%20ofitem%20sale%202/cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Daily LeetCode** | 🔴 Hard | `Divisor Multiples + Greedy Value-Density Cutoff (`p <= 2 * minP`)` | **O(n log n)** time · **O(n)** space |

<p align="center">
  <img src="../visuals/problems/lc-3947-max-sale-items-ii.svg" alt="LC 3947 · Maximum Number of Sale Items (II) — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Upgraded large-budget version of Maximum Sale Items: each bonus-eligible purchase yields 2 items for cost `p` (up to `mult[f] - 1` times), while buying the cheapest item costs `minP` for 1 item. Maximize total items within huge `budget`.

```text
Input:  minP = 5; bonus candidates sorted by price (p <= 10 beats 2×minP)
Output: Greedy buy cheapest bonus pairs (p <= 2*minP), spend remainder on minP
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Why does greedy replace DP here? Every bonus purchase buys **2 items** for price `p` (effective unit price `p / 2`) vs `minP` per item! So a bonus purchase beats the cheapest item **IFF `p <= 2 * minP`** — sort candidates by `p` ascending and greedily max them out!

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

Once `p > 2 * minP`, spending `p` on `minP` yields `>= 2` items, so breaking immediately and dumping `(B - spent) / minP` into the cheapest item is provably optimal!

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Watch `long long` for `2LL * minP`, `spent`, `total`, and `B`! Also note the unusual file path `3947_maximumnumber ofitem sale 2/cpp` (no `.cpp` extension).

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Comparing items-per-dollar (`2 / p` vs `1 / minP`) exposes the crisp `p <= 2 * minP` threshold — slashing complexity from O(N·B) knapsack down to O(N log N) greedy!

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | 0/1 Knapsack over `budget = 10⁹` → OOM & TLE! |
| **2. Key Leap** | Each bonus buys 2 items for `p` — beats `minP` iff `p <= 2 * minP`! Sort & take greedily |
| **3. Optimal** | **Sieve + Greedy `p <= 2*minP` → `O(n log n)` / `O(n)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **Sieve mult[f]** | `Count multiples of f → g = mult[f] - 1` | O(n log n) harmonic |
| **Sort & cutoff** | `Take pairs while p <= 2*minP` | 2 items per p beats 1 per minP |
| **Remainder** | `total += (B - spent) / minP` | Spend leftover on cheapest |

### Complexity Analysis

- **Time Complexity:** `O(n log n)`
- **Space Complexity:** `O(n)`

### Verified C++ Implementation ([`Daily leetcode/3947_maximumnumber ofitem sale 2/cpp`](../../Daily%20leetcode/3947_maximumnumber%20ofitem%20sale%202/cpp))

```cpp
class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();
        vector<int> cnt(n + 1, 0);
        for (auto& it : items) cnt[it[0]]++;
        vector<int> mult(n + 1, 0);
        for (int f = 1; f <= n; f++) {
            for (int m = f; m <= n; m += f) mult[f] += cnt[m];
        }
        int minP = INT_MAX;
        vector<pair<int, int>> cand;
        for (auto& it : items) {
            int f = it[0], p = it[1];
            minP = min(minP, p);
            int g = mult[f] - 1;
            if (g > 0) cand.emplace_back(p, g);
        }
        sort(cand.begin(), cand.end());
        long long spent = 0, total = 0, B = budget;
        for (auto& [p, g] : cand) {
            if (p > 2LL * minP) break;
            long long can = min((long long)g, (B - spent) / p);
            total += can * 2;
            spent += can * p;
        }
        total += (B - spent) / minP;
        return (int)total;
    }
};
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

What happens if `p == 2 * minP`? Both options give identical rate (`2` items per `2 * minP`), so either taking or skipping yields the same maximum!

</details>

</details>

---

<p align="center">
  [← #089 LC 3946 · Maximum Number of Sale Items (I)](lc-3946-max-sale-items-i.md) &nbsp; · &nbsp; <a href="../../Daily%20leetcode/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#091 Math Basics: Digit Count, Reverse, Palindrome & Euclidean GCD →](cpp-basics-digits-palindrome-gcd.md)
</p>
