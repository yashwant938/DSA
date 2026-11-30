# #006 · Move All Zeroes to End

> **[DSA 3D Atlas](../../README.md)** · **[Arrays · Easy](../../Array/Easy/README.md)** · **[Open in 3D Interactive Studio](../index.html#array-easy-move-zeroes)** · **[C++ Source](../../Array/Easy/MoveZeroesToEnd.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Arrays · Easy** | 🟢 Easy | `Two-Pointer Partition / Snowball Compaction` | **O(n)** time · **O(1)** space |

<p align="center">
  <img src="../visuals/problems/array-easy-move-zeroes.svg" alt="Move All Zeroes to End — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Move all `0`s in `nums` to the end of the array in-place while keeping non-zero elements at the front.

```text
Input:  nums = [1, 0, 3, 0, 5, 2]
Output: [1, 3, 5, 2, 0, 0] (order-preserving)
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Partition into non-zero vs zero in-place while preserving order → slow `write` pointer marks the next non-zero slot; fast `read` pointer scans ahead and swaps non-zeros into `write++`.

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

`nums[0..write-1]` holds all non-zero elements seen so far in their exact original relative order; `[write..read-1]` are all zeroes.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Swapping from opposite ends (`left`/`right`) breaks relative order and fails LC 283! Guard `if (read != write)` to avoid redundant self-swaps.

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Every non-zero leaps leftward over the accumulated block of zeroes in O(1) per element, achieving minimal writes and strict relative-order preservation.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Copy non-zeros into temp vector + pad zeroes → `O(n)` space |
| **2. Key Leap** | Swap each non-zero directly into the next `write` slot |
| **3. Optimal** | **Order-preserving slow/fast swap → `O(n)` / `O(1)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **read=0 (1)** | `write=0→1, [1,0,3,0,5,2]` | 1 stays in place |
| **read=2 (3)** | `swap(2,1) → [1,3,0,0,5,2]` | 3 leaps over 0 |
| **read=4 (5)** | `swap(4,2) → [1,3,5,0,0,2]` | 5 leaps over two 0s |
| **read=5 (2)** | `swap(5,3) → [1,3,5,2,0,0]` | Order preserved, zeroes at tail! |

### Complexity Analysis

- **Time Complexity:** `O(n)`
- **Space Complexity:** `O(1)`

### Verified C++ Implementation ([`Array/Easy/MoveZeroesToEnd.cpp`](../../Array/Easy/MoveZeroesToEnd.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;

// Move Zeroes to End (LC 283): Order-preserving in-place O(n) time, O(1) space.
// Slow pointer `write` tracks where the next non-zero element belongs.
void moveZeroesToEnd(vector<int>& nums) {
    int write = 0;
    for (int read = 0; read < static_cast<int>(nums.size()); read++) {
        if (nums[read] != 0) {
            if (read != write) swap(nums[read], nums[write]);
            write++;
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<int> nums(n);
    for (int i = 0; i < n; i++) cin >> nums[i];

    moveZeroesToEnd(nums);
    for (int i = 0; i < n; i++) {
        cout << nums[i] << (i + 1 == n ? '\n' : ' ');
    }
    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

Write the 4-line order-preserving version from memory: `int j = 0; for (int i = 0; i < n; i++) if (a[i] != 0) swap(a[i], a[j++]);`.

</details>

</details>

---

<p align="center">
  [← #005 Remove Duplicates from Sorted Array](array-easy-remove-duplicates.md) &nbsp; · &nbsp; <a href="../../Array/Easy/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#007 Max Consecutive Ones (LC 485) →](array-easy-max-consecutive-ones.md)
</p>
