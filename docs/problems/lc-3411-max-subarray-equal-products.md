# #085 · LC 3411 · Maximum Subarray With Equal Products

> **[DSA 3D Atlas](../../README.md)** · **[Daily LeetCode Arena](../../Daily%20leetcode/README.md)** · **[Open in 3D Interactive Studio](../index.html#lc-3411-max-subarray-equal-products)** · **[C++ Source](../../Daily%20leetcode/3411_Maximum_subarraywitheqalproducts.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Daily LeetCode** | 🟢 Easy | `Number-Theory Collapse → Pairwise Coprime Sliding Window` | **O(n log M)** time · **O(1)** space |

<p align="center">
  <img src="../visuals/problems/lc-3411-max-subarray-equal-products.svg" alt="LC 3411 · Maximum Subarray With Equal Products — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Find the longest subarray where `prod(sub) == gcd(sub) * lcm(sub)`.

```text
Input:  nums = [1, 2, 1, 2, 1, 1, 1]
Output: 5 ([1, 2, 1, 1, 1] — pairwise coprime!)
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Number-theory bomb: for ANY 2 elements `a * b == gcd(a,b) * lcm(a,b)` ALWAYS holds (so `best >= 2`!). For `>= 3` elements, `prod == gcd * lcm` holds **IF AND ONLY IF every pair is coprime (`gcd == 1`)**!

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

Maintain a sliding window `[left..right]` whose running `product` is pairwise coprime: while `gcd(product, x) > 1`, shrink `product /= nums[left++]`!

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Why doesn't `product` overflow `int`? Because for `nums[i] <= 10`, the product of distinct primes `2 * 3 * 5 * 7 = 210` is tiny — every pairwise-coprime window has `product <= 210`!

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

One mathematical insight turns a scary `lcm`/`prod` overflow trap into a 6-line O(n) coprime sliding window!

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Compute `prod`, `gcd`, `lcm` over all subarrays (64-bit overflow trap!) |
| **2. Key Leap** | For `len >= 3`, `prod == gcd*lcm` ⇔ pairwise coprime (`gcd(prod, x) == 1`)! |
| **3. Optimal** | **Coprime sliding window → `O(n log M)` / `O(1)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **Init** | `best = 2 (any pair works!)` | Identity holds for len 2 |
| **[1, 2, 1]** | `prod=2, gcd(2,1)=1 → len=3` | Pairwise coprime ✓ |
| **hit 2 again** | `gcd(2,2)=2 > 1 → shrink past old 2` | Window [1,2,1,1,1] → len=5! |

### Complexity Analysis

- **Time Complexity:** `O(n log M)`
- **Space Complexity:** `O(1)`

### Verified C++ Implementation ([`Daily leetcode/3411_Maximum_subarraywitheqalproducts.cpp`](../../Daily%20leetcode/3411_Maximum_subarraywitheqalproducts.cpp))

```cpp
class Solution {
public:
    int maxLength(vector<int>& nums) {
    //    for(int i=0;i<nums.size();i++){
    //     for(int j=i;j<nums.size();j++){
    //         prod[i]+=lcm(arr[i])
    //     }
    //    } 
    int best=2, left=0, product=1;
    for(int right=0;right<ssize(nums);right++){
        int x=nums[right];
        while(gcd(product,x)>1)
            product/=nums[left++];
            product*=x;
            best=max(best,right-left+1);

    }
    return best;
    }
};
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

Why does `prod == gcd * lcm` fail for `[2, 2, 3]`? Because `prod = 12`, `gcd = 1`, `lcm = 6`, and `12 != 1 * 6` — the duplicate prime factor `2` appears in `prod` twice but only once in `lcm` and zero times in `gcd`!

</details>

</details>

---

<p align="center">
  [← #084 LC 3364 · Minimum Positive Sum Subarray](lc-3364-min-positive-sum-subarray.md) &nbsp; · &nbsp; <a href="../../Daily%20leetcode/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#086 LC 3693 · Climbing Stairs II (Quadratic Jump Cost) →](lc-3693-climbing-stairs-ii.md)
</p>
