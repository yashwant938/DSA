# #014 · Rearrange Array Elements by Sign (LC 2149)

> **[DSA 3D Atlas](../../README.md)** · **[Arrays · Medium](../../Array/Medium/README.md)** · **[Open in 3D Interactive Studio](../index.html#array-medium-rearrange-by-sign)** · **[C++ Source](../../Array/Medium/rearrange.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Arrays · Medium** | 🟡 Medium | `Dual Stride Write Pointers` | **O(n)** time · **O(n)** space |

<p align="center">
  <img src="../visuals/problems/array-medium-rearrange-by-sign.svg" alt="Rearrange Array Elements by Sign (LC 2149) — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Given an array with equal numbers of positive and negative integers, rearrange them so signs alternate starting with positive while preserving relative order.

```text
Input:  nums = [3, 1, -2, -5, 2, -4]
Output: [3, -2, 1, -5, 2, -4]
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Interleave two classes in exact original order → allocate output array with `posIdx = 0` (+2 stride) and `negIdx = 1` (+2 stride).

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

Positive numbers occupy even slots `0, 2, 4, ...`; negative numbers occupy odd slots `1, 3, 5, ...`.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Only works directly when `#pos == #neg`! If counts differ, split into two vectors `pos` and `neg`, alternate up to `min(|pos|, |neg|)`, then append the leftover tail.

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Because every positive's exact final index is deterministic (`0, 2, 4...`), you place everything in one clean O(n) pass.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Split into `pos[]` & `neg[]` then merge (2 passes) |
| **2. Key Leap** | Directly route positives to `0,2,4...` and negatives to `1,3,5...` |
| **3. Optimal** | **1-pass dual-stride placement → `O(n)` / `O(n)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **3, 1** | `ans[0]=3, ans[2]=1` | Positives jump by +2 |
| **-2, -5** | `ans[1]=-2, ans[3]=-5` | Negatives fill odd slots |
| **2, -4** | `ans[4]=2, ans[5]=-4` | Alternating order complete |

### Complexity Analysis

- **Time Complexity:** `O(n)`
- **Space Complexity:** `O(n)`

### Verified C++ Implementation ([`Array/Medium/rearrange.cpp`](../../Array/Medium/rearrange.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;

// Rearrange Array Elements by Sign (LC 2149): O(n) time, O(n) space.
// Positives go to even slots (0, 2, 4...), negatives to odd slots (1, 3, 5...).
vector<int> rearrangeBySign(const vector<int>& nums) {
    int n = static_cast<int>(nums.size());
    vector<int> ans(n, 0);
    int posIdx = 0, negIdx = 1;
    for (int x : nums) {
        if (x >= 0) {
            ans[posIdx] = x;
            posIdx += 2;
        } else {
            ans[negIdx] = x;
            negIdx += 2;
        }
    }
    return ans;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<int> nums(n);
    for (int i = 0; i < n; i++) cin >> nums[i];

    auto ans = rearrangeBySign(nums);
    for (int i = 0; i < n; i++) {
        cout << ans[i] << (i + 1 == n ? '\n' : ' ');
    }
    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

What if `#pos != #neg`? Separate into `pos[]` and `neg[]`, interleave pairs, and append the remainder at the end.

</details>

</details>

---

<p align="center">
  [← #013 Best Time to Buy and Sell Stock (LC 121)](array-medium-stock-buy-sell.md) &nbsp; · &nbsp; <a href="../../Array/Medium/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#015 Next Permutation (LC 31) →](array-medium-next-permutation.md)
</p>
