# #088 · LC 3934 · Smallest Unique Subarray Length

> **[DSA 3D Atlas](../../README.md)** · **[Daily LeetCode Arena](../../Daily%20leetcode/README.md)** · **[Open in 3D Interactive Studio](../index.html#lc-3934-smallest-unique-subarray)** · **[C++ Source](../../Daily%20leetcode/3934_smallestuniquesubarray.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Daily LeetCode** | 🔴 Hard | `KMR Power-of-2 Doubling + Binary Search on Length` | **O(n log n)** time · **O(n log n)** space |

<p align="center">
  <img src="../visuals/problems/lc-3934-smallest-unique-subarray.svg" alt="LC 3934 · Smallest Unique Subarray Length — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Find the length `L` of the shortest contiguous subarray in `nums` that occurs **exactly once** in the entire array.

```text
Input:  nums = [1, 2, 1, 2, 3]
Output: 1 (element [3] occurs uniquely!)
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Monotonic predicate! If a unique subarray of length `L` exists, extending it makes a unique subarray of length `L + 1` → **Binary Search on `L`**! To compare arbitrary length-`L` subarrays in O(1) without hash collisions, precompute **Karp-Miller-Rosenberg (KMR) power-of-2 IDs** `names[k]` so any length-`L` slice is uniquely named by two overlapping `2^k` blocks `(names[k][i], names[k][i + L - 2^k])`!

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

With `k = bit_width(L) - 1`, `2^k <= L < 2^(k+1)`, so two `2^k`-blocks anchored at the left and right edges cover `[i .. i + L)` completely with zero collision risk!

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Pack `(a, b)` into 64-bit `(long long)a << 32 | b` cleanly since IDs fit in 32-bit `int`. Binary search range is `[1 .. n]` (length `n` is ALWAYS unique!).

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Same exact sparse-table overlap trick as RMQ, applied to substring equivalence classes — 100% deterministic (zero rolling-hash collision chance!) in O(n log n)!

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Hash all `O(n²)` substrings → `O(n³)` TLE (or risky collision-prone rolling hash) |
| **2. Key Leap** | Binary search monotonic length `L` + exact KMR overlapping `2^k`-block IDs! |
| **3. Optimal** | **KMR doubling + BS on length → `O(n log n)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **KMR Build** | `names[0]=[1,2,1,2,3], names[1]=pairs...` | Power-of-2 canonical IDs |
| **BS mid=2** | `pairs [1,2]×2, [2,1]×1, [2,3]×1 → true!` | Unique exists → try smaller |
| **BS mid=1** | `3 has freq 1 → true!` | Minimum unique length = 1 |

### Complexity Analysis

- **Time Complexity:** `O(n log n)`
- **Space Complexity:** `O(n log n)`

### Verified C++ Implementation ([`Daily leetcode/3934_smallestuniquesubarray.cpp`](../../Daily%20leetcode/3934_smallestuniquesubarray.cpp))

```cpp
class Solution {
public:
    int smallestUniqueSubarray(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> names{nums};  
        for (int half = 1; 2 * half <= n; half *= 2) {  
            unordered_map<long long, int> ids;  
            vector<int> whole;
            for (auto [a, b] : views::zip(names.back(), names.back() | views::drop(half)))
                whole.push_back(ids.try_emplace((long long)a << 32 | b, ids.size()).first->second);
            names.push_back(std::move(whole));
        }

        auto found = [&](int length) {  
            int k = bit_width((unsigned)length) - 1;  
            unordered_map<long long, int> count;
            for (auto [a, b] : views::zip(names[k], names[k] | views::drop(length - (1 << k))))
                count[(long long)a << 32 | b]++;
            return ranges::any_of(count, [](auto& entry) { return entry.second == 1; });
        };

        return *ranges::partition_point(views::iota(1, n), not_fn(found));
    }
};
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

Why is the predicate `hasUniqueSubarray(L)` monotonic? If `nums[i..i+L-1]` appears only once, then `nums[i..i+L]` (or `nums[i-1..i+L-1]`) can NEVER appear twice either!

</details>

</details>

---

<p align="center">
  [← #087 LC 3789 · Minimum Cost to Acquire Required Items](lc-3789-min-cost-acquire-items.md) &nbsp; · &nbsp; <a href="../../Daily%20leetcode/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#089 LC 3946 · Maximum Number of Sale Items (I) →](lc-3946-max-sale-items-i.md)
</p>
