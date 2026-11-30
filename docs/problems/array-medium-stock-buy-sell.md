# #013 · Best Time to Buy and Sell Stock (LC 121)

> **[DSA 3D Atlas](../../README.md)** · **[Arrays · Medium](../../Array/Medium/README.md)** · **[Open in 3D Interactive Studio](../index.html#array-medium-stock-buy-sell)** · **[C++ Source](../../Array/Medium/stockBuyAndSell.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Arrays · Medium** | 🟡 Medium | `Prefix Minimum / Running Profit` | **O(n)** time · **O(n) prefix/suffix (or O(1) rolling min)** space |

<p align="center">
  <img src="../visuals/problems/array-medium-stock-buy-sell.svg" alt="Best Time to Buy and Sell Stock (LC 121) — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Given daily stock prices `prices[i]`, pick one day to buy and a later day to sell to maximize profit (0 if no profit possible).

```text
Input:  prices = [7, 1, 5, 3, 6, 4]
Output: 5 (buy at 1, sell at 6)
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Maximize `a[j] - a[i]` with `i < j` → track the cheapest valley (`minPrice`) seen before day `j`, and test selling on day `j`.

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

Best profit ending on day `j` is always `prices[j] - min(prices[0..j])`. (Source uses prefix-min + suffix-max arrays; O(1)-space single pass is even leaner!)

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Cannot sell before buying — you can't just do `max(arr) - min(arr)`. Return `0` (not negative) when prices strictly decrease.

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

If you decide to sell today, the optimal buy day in the past is unequivocally the lowest price seen so far.

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **day 0 (7)** | `min=7, profit=0` | Buy baseline = 7 |
| **day 1 (1)** | `min=1, profit=0` | New cheapest valley = 1 |
| **day 2 (5)** | `5-1=4 → best=4` | Sell test yields 4 |
| **day 4 (6)** | `6-1=5 → best=5` | Peak profit = 5 |

### Complexity Analysis

- **Time Complexity:** `O(n)`
- **Space Complexity:** `O(n) prefix/suffix (or O(1) rolling min)`

### Verified C++ Implementation ([`Array/Medium/stockBuyAndSell.cpp`](../../Array/Medium/stockBuyAndSell.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;

void stockBuySell(vector<int> vec) {
    vector<int> mini;
    vector<int> maxi;
    mini.push_back(vec[0]);
    for(int i=1; i<vec.size(); i++) {

        mini.push_back(min(mini.back(), vec[i]));
    }
    maxi.push_back(vec[vec.size() - 1]);
    for(int i = vec.size() - 2; i >= 0; i--) {

        maxi.push_back(max(maxi.back(), vec[i]));
    }
    reverse(maxi.begin(), maxi.end());
    int temp=INT_MIN;
    for(int i=0;i<vec.size();i++){
        temp=max(temp,maxi[i]-mini[i]);
    }
    cout<<"maximum value is "<<"="<<temp;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> vec(n);

    for (int i = 0; i < n; i++) {
        cin >> vec[i];
    }
 stockBuySell(vec);
    

    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

How do you reduce the source's O(n) `mini`/`maxi` arrays to O(1) space? Drop `maxi` completely: track `int minSoFar = prices[0], best = 0;` and update `best = max(best, p - minSoFar)`.

</details>

</details>

---

<p align="center">
  [← #012 Majority Element (> n/2) — Moore's Voting](array-medium-majority-element.md) &nbsp; · &nbsp; <a href="../../Array/Medium/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#014 Rearrange Array Elements by Sign (LC 2149) →](array-medium-rearrange-by-sign.md)
</p>
