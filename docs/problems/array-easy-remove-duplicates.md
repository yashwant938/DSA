# #005 · Remove Duplicates from Sorted Array

> **[DSA 3D Atlas](../../README.md)** · **[Arrays · Easy](../../Array/Easy/README.md)** · **[Open in 3D Interactive Studio](../index.html#array-easy-remove-duplicates)** · **[C++ Source](../../Array/Easy/removeDuplicate.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Arrays · Easy** | 🟢 Easy | `Fast & Slow Read/Write Pointers` | **O(n) sorted / O(n log n) unsorted** time · **O(1)** space |

<p align="center">
  <img src="../visuals/problems/array-easy-remove-duplicates.svg" alt="Remove Duplicates from Sorted Array — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Given a sorted array `nums`, compact all unique elements to the front in-place and return the count `k` of unique elements.

```text
Input:  nums = [1, 1, 2, 2, 3, 4]
Output: k = 4, prefix = [1, 2, 3, 4]
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

In-place array compaction preserving order → slow pointer `i` marks the last unique written slot; fast pointer `j` scouts ahead.

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

`nums[0..i]` always holds strictly increasing unique elements seen in `nums[0..j]`.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Empty array returns `0` (not `i + 1 = 1`). Notice the source sorts first if input is unsorted — O(n log n) vs O(n) when pre-sorted.

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Because equal elements are adjacent after sorting, a new unique value is detected simply whenever `nums[j] != nums[i]`.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Insert into `std::set` then copy back → `O(n log n)` / `O(n)` |
| **2. Key Leap** | Duplicates are adjacent once sorted; write head overwrites in-place |
| **3. Optimal** | **Slow/fast read-write pointers → `O(n)` / `O(1)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **j = 1** | `nums[1]==nums[0] (1)` | Duplicate — skip |
| **j = 2** | `nums[2]=2 ≠ 1` | Write 2 at i=1 → [1,2,...] |
| **j = 4** | `nums[4]=3 ≠ 2` | Write 3 at i=2 → [1,2,3,...] |
| **j = 5** | `nums[5]=4 ≠ 3` | Write 4 at i=3 → k = 4 |

### Complexity Analysis

- **Time Complexity:** `O(n) sorted / O(n log n) unsorted`
- **Space Complexity:** `O(1)`

### Verified C++ Implementation ([`Array/Easy/removeDuplicate.cpp`](../../Array/Easy/removeDuplicate.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;

// Remove Duplicates from Sorted Array (LC 26): O(n) time (sorted), O(1) space.
int removeDuplicates(vector<int>& nums) {
    if (nums.empty()) return 0;
    sort(nums.begin(), nums.end()); // Ensures correctness even on unsorted input
    int write = 0;
    for (int read = 1; read < static_cast<int>(nums.size()); read++) {
        if (nums[read] != nums[write]) {
            nums[++write] = nums[read];
        }
    }
    return write + 1;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<int> nums(n);
    for (int i = 0; i < n; i++) cin >> nums[i];

    int k = removeDuplicates(nums);
    for (int i = 0; i < k; i++) {
        cout << nums[i] << (i + 1 == k ? '\n' : ' ');
    }
    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

How would you modify this for LeetCode 80 (allow at most TWO duplicates)? Compare `nums[j]` against `nums[write - 2]` instead of `nums[write - 1]`.

</details>

</details>

---

<p align="center">
  [← #004 Left Rotate Array by K Positions](array-easy-left-rotate.md) &nbsp; · &nbsp; <a href="../../Array/Easy/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#006 Move All Zeroes to End →](array-easy-move-zeroes.md)
</p>
