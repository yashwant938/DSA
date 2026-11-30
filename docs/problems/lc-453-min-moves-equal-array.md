# #068 · LC 453 · Minimum Moves to Equal Array Elements

> **[DSA 3D Atlas](../../README.md)** · **[Daily LeetCode Arena](../../Daily%20leetcode/README.md)** · **[Open in 3D Interactive Studio](../index.html#lc-453-min-moves-equal-array)** · **[C++ Source](../../Daily%20leetcode/435MinimumMovesEqualarray.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Daily LeetCode** | 🟡 Medium | `Relative Frame-of-Reference Inversion` | **O(n)** time · **O(1)** space |

<p align="center">
  <img src="../visuals/problems/lc-453-min-moves-equal-array.svg" alt="LC 453 · Minimum Moves to Equal Array Elements — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

In one move, you may increment `n - 1` elements of `nums` by `1`. Return the minimum number of moves to make all elements equal.

```text
Input:  nums = [1, 2, 3]
Output: 3 ([1,2,3] → [2,3,3] → [3,4,3] → [4,4,4])
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Incrementing `n - 1` elements by `+1` is **100% mathematically equivalent** to **decrementing 1 chosen element by `-1`** (relative gaps change identically)!

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

To equalize all heights by decrementing 1 element at a time, every element must drop down to `minVal`: `ans = Σ (x - min(nums))`!

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Filename says `435`, actual LeetCode ID is **453**! Don't simulate moves — simulation is O(n · maxVal) and TLEs; the 1-line sum runs in O(n).

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Only relative height differences matter. Raising everyone else by +1 lowers the one untouched tower by -1 relative to the rest, so total moves equals total excess height above the lowest pillar.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Simulate incrementing `n - 1` elements step-by-step → `O(n · maxVal)` TLE |
| **2. Key Leap** | Invert frame of reference: `+1` to `n-1` elements == `-1` to 1 element! |
| **3. Optimal** | **Sum excess above `min` → `O(n)` / `O(1)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **Find min** | `min = 1` | Baseline floor |
| **Sum excess** | `(1-1) + (2-1) + (3-1) = 0 + 1 + 2` | Total moves = 3 |

### Complexity Analysis

- **Time Complexity:** `O(n)`
- **Space Complexity:** `O(1)`

### Verified C++ Implementation ([`Daily leetcode/435MinimumMovesEqualarray.cpp`](../../Daily%20leetcode/435MinimumMovesEqualarray.cpp))

```cpp
class Solution {
public:
    int minMoves(vector<int>& nums) {
       int ra=ranges::min(nums),moves = 0;
        for (int x : nums) 
            moves+=x-ra;
        return moves;
    }
};
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

What changes in LC 462 (Minimum Moves to Equal Array Elements II, where you can ±1 a single element)? Move everyone to the **MEDIAN**, not the minimum!

</details>

</details>

---

<p align="center">
  [← #067 LC 301 · Remove Invalid Parentheses](lc-301-remove-invalid-parentheses.md) &nbsp; · &nbsp; <a href="../../Daily%20leetcode/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#069 LC 856 · Score of Parentheses →](lc-856-score-of-parentheses.md)
</p>
