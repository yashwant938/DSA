# #007 · Max Consecutive Ones (LC 485)

> **[DSA 3D Atlas](../../README.md)** · **[Arrays · Easy](../../Array/Easy/README.md)** · **[Open in 3D Interactive Studio](../index.html#array-easy-max-consecutive-ones)** · **[C++ Source](../../Array/Easy/MaximumConsecutiveOne.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Arrays · Easy** | 🟢 Easy | `Streak Counter` | **O(n)** time · **O(1)** space |

<p align="center">
  <img src="../visuals/problems/array-easy-max-consecutive-ones.svg" alt="Max Consecutive Ones (LC 485) — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Given a binary array `nums`, return the maximum number of consecutive `1`s in the array.

```text
Input:  nums = [1, 1, 0, 1, 1, 1]
Output: 3
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Longest contiguous run of a single condition → increment `current` while condition holds, reset `current = 0` on break, track `best`.

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

At index `i`, `current` is the length of the contiguous block of `1`s ending right at `i`.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Original repo file was empty (0 bytes) — now populated with the clean O(n) C++ solution! Remember to update `best` inside the `1` branch (or after the loop) so a streak ending at `n-1` isn't lost.

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

A `0` completely severs any streak before it, so you never need to look back — just reset the streak counter and keep scanning.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Test every subarray `[i..j]` for all-1s → `O(n²)` |
| **2. Key Leap** | Any `0` severs earlier streaks; reset running counter to 0 |
| **3. Optimal** | **Single-pass streak tracker → `O(n)` / `O(1)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **i = 0..1** | `cur=2, best=2` | Two 1s in a row |
| **i = 2** | `nums[2]=0 → cur=0` | Zero resets streak |
| **i = 3..4** | `cur=2, best=2` | New streak builds |
| **i = 5** | `cur=3, best=3` | New record streak = 3 |

### Complexity Analysis

- **Time Complexity:** `O(n)`
- **Space Complexity:** `O(1)`

### Verified C++ Implementation ([`Array/Easy/MaximumConsecutiveOne.cpp`](../../Array/Easy/MaximumConsecutiveOne.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;

int findMaxConsecutiveOnes(const vector<int>& nums) {
    int current = 0, best = 0;
    for (int x : nums) {
        if (x == 1) {
            current++;
            best = max(best, current);
        } else {
            current = 0;
        }
    }
    return best;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<int> nums(n);
    for (int i = 0; i < n; i++) cin >> nums[i];

    cout << findMaxConsecutiveOnes(nums) << '\n';
    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

What if you're allowed to flip at most `k` zeroes? That elevates this to Sliding Window (`maxconsecutiveoneIII.cpp`)!

</details>

</details>

---

<p align="center">
  [← #006 Move All Zeroes to End](array-easy-move-zeroes.md) &nbsp; · &nbsp; <a href="../../Array/Easy/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#008 Union of Two Sorted Arrays →](array-easy-union-sorted-arrays.md)
</p>
