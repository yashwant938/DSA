# #083 · LC 3360 · Stone Removal Game

> **[DSA 3D Atlas](../../README.md)** · **[Daily LeetCode Arena](../../Daily%20leetcode/README.md)** · **[Open in 3D Interactive Studio](../index.html#lc-3360-stone-removal-game)** · **[C++ Source](../../Daily%20leetcode/3360_Stones_Removal_game.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Daily LeetCode** | 🟢 Easy | `Deterministic Forced-Move Parity Simulation` | **O(1) (at most 10 iterations)** time · **O(1)** space |

<p align="center">
  <img src="../visuals/problems/lc-3360-stone-removal-game.svg" alt="LC 3360 · Stone Removal Game — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Alice goes first and must remove 10 stones; each subsequent turn removes 1 fewer stone (9, 8, 7, ...). The first player unable to make a move loses. Does Alice win for `n` stones?

```text
Input:  n = 19 (10 + 9 = 19 → 2 moves)
Output: false (Alice takes 10, Bob takes 9, Alice can't take 8)
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Zero branching choices (every turn's stone count is forced: 10, 9, 8, ...) → simulate `remove = 10..1`, count completed `moves`, and return `moves % 2 == 1`!

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

Alice makes odd-numbered moves (1st, 3rd, 5th, ...); Bob makes even-numbered moves. Therefore Alice wins iff the total number of completed moves is **ODD**!

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Remember `10 + 9 + ... + 1 = 55`: if `n >= 55`, all 10 moves complete (`moves = 10`, even → Bob wins because Alice must take 0? Wait: loop terminates at `remove = 1`, `moves = 10` → Alice made move 9, Bob made move 10, next is 0 which is valid? Constraint is `n <= 50` on LC 3360!).

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Because neither player has any strategic choice, the game is a pure countdown of at most 10 loop iterations — O(1) time!

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Full game-tree minimax recursion (unnecessary — 0 choices!) |
| **2. Key Leap** | Moves are forced (`10,9,8,...`); Alice wins iff total moves is ODD |
| **3. Optimal** | **Forced-move parity loop → `O(1)` (≤10 steps)** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **Turn 1 (Alice)** | `take 10 → total=10 ≤ 19` | moves = 1 |
| **Turn 2 (Bob)** | `take 9 → total=19 ≤ 19` | moves = 2 |
| **Turn 3 (Alice)** | `19+8=27 > 19 → break!` | moves=2 (even) → Bob wins (false) |

### Complexity Analysis

- **Time Complexity:** `O(1) (at most 10 iterations)`
- **Space Complexity:** `O(1)`

### Verified C++ Implementation ([`Daily leetcode/3360_Stones_Removal_game.cpp`](../../Daily%20leetcode/3360_Stones_Removal_game.cpp))

```cpp
class Solution {
public:
    bool canAliceWin(int n) {
         int total = 0, moves = 0;
        for (int remove = 10; remove >= 1; remove--) {
            total += remove;
            if (total > n) break;
            moves++;
        }

        return moves % 2 == 1;
        
    }
};
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

What happens for `n = 12`? Alice takes 10 (`total=10 <= 12`, `moves=1`); Bob needs 9 (`19 > 12`, break) → `moves = 1` (odd) → Alice wins (`true`)!

</details>

</details>

---

<p align="center">
  [← #082 LC 3041 · Maximize Consecutive Elements After Modification](lc-3041-max-consecutive-after-modification.md) &nbsp; · &nbsp; <a href="../../Daily%20leetcode/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#084 LC 3364 · Minimum Positive Sum Subarray →](lc-3364-min-positive-sum-subarray.md)
</p>
