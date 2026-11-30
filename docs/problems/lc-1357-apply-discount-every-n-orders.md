# #072 · LC 1357 · Apply Discount Every n Orders

> **[DSA 3D Atlas](../../README.md)** · **[Daily LeetCode Arena](../../Daily%20leetcode/README.md)** · **[Open in 3D Interactive Studio](../index.html#lc-1357-apply-discount-every-n-orders)** · **[C++ Source](../../Daily%20leetcode/1357_applydiscounteveryinorder.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Daily LeetCode** | 🟡 Medium | `Stateful Class Design + Price Hash Map + Modulo Trigger` | **O(P) init, O(M) per getBill** time · **O(P) price map** space |

<p align="center">
  <img src="../visuals/problems/lc-1357-apply-discount-every-n-orders.svg" alt="LC 1357 · Apply Discount Every n Orders — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Design a `Cashier(n, discount, products, prices)` class whose `getBill(product, amount)` sums the order total and applies `discount%` off to every `n`-th customer.

```text
Input:  n=3, discount=50%, 3rd order bill=800
Output: 400.0 (50% applied on customer #3)
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Fast SKU lookup + periodic discount → pre-index `price[productId] = cost` in `unordered_map` inside the constructor; increment `customers++` and apply `bill * (100 - discount) / 100.0` iff `customers % n == 0`!

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

Keep `bill` as `long long` before floating-point scaling so `bill * (100 - discount)` never overflows 32-bit `int` (can reach `2 × 10¹⁰`)!

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Integer division trap: dividing by `100` instead of `100.0` truncates decimals! Also watch `int` overflow on `bill * (100 - discount)`.

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Pre-indexing product prices in the constructor makes every checkout strictly O(|order|) instead of O(|order| · |catalog|).

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Linear scan `products[]` on every item in `getBill` → `O(M · P)` |
| **2. Key Leap** | Pre-index `price[id] = cost` in `unordered_map` + `customers % n == 0` check |
| **3. Optimal** | **Hash-indexed `Cashier` → `O(M)` per bill** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **Customer #1** | `1 % 3 != 0 → full price` | No discount |
| **Customer #2** | `2 % 3 != 0 → full price` | No discount |
| **Customer #3** | `3 % 3 == 0 → bill * (100-50)/100.0` | 50% applied! |

### Complexity Analysis

- **Time Complexity:** `O(P) init, O(M) per getBill`
- **Space Complexity:** `O(P) price map`

### Verified C++ Implementation ([`Daily leetcode/1357_applydiscounteveryinorder.cpp`](../../Daily%20leetcode/1357_applydiscounteveryinorder.cpp))

```cpp
class Cashier {
    int n, discount, customers = 0;
    unordered_map<int, int> price;

public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) : n(n), discount(discount) {
        for (auto [id, cost] : views::zip(products, prices)) price[id] = cost;
    }

    double getBill(vector<int> product, vector<int> amount) {
        customers++;
        long long bill = 0;  // bill * 100 can be 2 * 10^10, too much for int
        for (auto [id, count] : views::zip(product, amount)) bill += price[id] * count;
        if (customers % n == 0) return bill * (100 - discount) / 100.0;
        return bill;
    }
};
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

Why is `price` an `unordered_map` instead of scanning `products[]`? Scanning per item turns each bill into O(M · P) instead of O(M)!

</details>

</details>

---

<p align="center">
  [← #071 LC 1267 · Count Servers that Communicate](lc-1267-count-servers-communicate.md) &nbsp; · &nbsp; <a href="../../Daily%20leetcode/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#073 LC 1524 · Number of Sub-arrays With Odd Sum →](lc-1524-subarrays-with-odd-sum.md)
</p>
