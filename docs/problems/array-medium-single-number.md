# #018 · Single Number (Appears Once)

> **[DSA 3D Atlas](../../README.md)** · **[Arrays · Medium](../../Array/Medium/README.md)** · **[Open in 3D Interactive Studio](../index.html#array-medium-single-number)** · **[C++ Source](../../Array/Medium/NumberApearsonce.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Arrays · Medium** | 🟡 Medium | `XOR Self-Cancellation / Frequency Array` | **O(n)** time · **O(1)** space |

<p align="center">
  <img src="../visuals/problems/array-medium-single-number.svg" alt="Single Number (Appears Once) — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Every element in `nums` appears twice except for one unique element that appears once. Find that single element.

```text
Input:  nums = [4, 1, 2, 1, 2]
Output: 4
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Every item paired except one → XOR all elements! `a ^ a = 0` and `a ^ 0 = a` cancels every twin in O(1) space.

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

XOR is commutative and associative: `(1^1) ^ (2^2) ^ 4 = 0 ^ 0 ^ 4 = 4`.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Frequency arrays fail on negative numbers or `10^9` values, and hash maps cost O(n) space. XOR works for ALL signed 32-bit integers in O(1) extra space!

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Every bit contributed by a duplicate pair toggles ON then OFF; only the solo element's bits remain lit.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Hash map or frequency array → `O(n)` / `O(max)` space |
| **2. Key Leap** | XOR cancels every twin (`a ^ a = 0`) leaving only the unique value |
| **3. Optimal** | **Single-pass bitwise XOR → `O(n)` / `O(1)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **xr = 0 ^ 4** | `100₂ (4)` | Load 4 |
| **^ 1 ^ 2** | `111₂ (7)` | Accumulate 1 and 2 |
| **^ 1 ^ 2** | `100₂ (4)` | Twins 1,2 self-cancel → 4 |

### Complexity Analysis

- **Time Complexity:** `O(n)`
- **Space Complexity:** `O(1)`

### Verified C++ Implementation ([`Array/Medium/NumberApearsonce.cpp`](../../Array/Medium/NumberApearsonce.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;

// Single Number (LC 136): Optimal O(n) time, O(1) space using XOR self-cancellation.
// Properties: a ^ a = 0, a ^ 0 = a, and XOR is commutative & associative.
int findSingleNumber(const vector<int>& nums) {
    int xr = 0;
    for (int x : nums) {
        xr ^= x;
    }
    return xr;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<int> nums(n);
    for (int i = 0; i < n; i++) cin >> nums[i];

    cout << findSingleNumber(nums) << '\n';
    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

What if every element appears THREE times except one? Count bits modulo 3 across all 32 bit positions!

</details>

</details>

---

<p align="center">
  [← #017 Longest Consecutive Sequence (LC 128)](array-medium-longest-consecutive-sequence.md) &nbsp; · &nbsp; <a href="../../Array/Medium/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#019 Longest Subarray with Sum K →](array-medium-longest-subarray-sum-k.md)
</p>
