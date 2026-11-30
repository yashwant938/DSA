# #046 · Binary Subarrays With Sum (LC 930)

> **[DSA 3D Atlas](../../README.md)** · **[Sliding Window](../../slidingWindow/README.md)** · **[Open in 3D Interactive Studio](../index.html#sw-binary-subarrays-with-sum)** · **[C++ Source](../../slidingWindow/9binarysubarraywithsum.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Sliding Window** | 🟡 Medium | `Exact = AtMost(goal) - AtMost(goal - 1)` | **O(n)** time · **O(1)** space |

<p align="center">
  <img src="../visuals/problems/sw-binary-subarrays-with-sum.svg" alt="Binary Subarrays With Sum (LC 930) — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Given a binary array `nums` and integer `goal`, return the number of non-empty subarrays whose sum equals `goal`.

```text
Input:  nums = [1, 0, 1, 0, 1], goal = 2
Output: 4
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Why can't a normal sliding window count EXACT sum when 0s exist? Because shrinking past 0s is ambiguous! Trick: `exact(goal) = atMost(goal) - atMost(goal - 1)`!

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

In `atMost(g)`, once `[left..right]` has `sum <= g`, ALL `right - left + 1` subarrays ending at `right` also have `sum <= g`!

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

ALWAYS guard `if (goal < 0) return 0;` inside `atMost` so `atMost(0 - 1)` returns `0` cleanly instead of underflowing `left`!

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Converting an 'exact' equality into the difference of two monotonic 'at most' inequalities gives O(n) time and O(1) space (beating O(n) prefix hash maps).

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Prefix sum hash map → `O(n)` space, or nested loops → `O(n²)` |
| **2. Key Leap** | Rewrite `exact(G) = atMost(G) - atMost(G - 1)` for O(1) space! |
| **3. Optimal** | **Dual atMost subtraction → `O(n)` / `O(1)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **atMost(2)** | `1+2+3+4+4 = 14` | Subarrays with sum ≤ 2 |
| **atMost(1)** | `1+2+2+3+2 = 10` | Subarrays with sum ≤ 1 |
| **Subtract** | `14 - 10 = 4` | Exactly 4 subarrays sum to 2 |

### Complexity Analysis

- **Time Complexity:** `O(n)`
- **Space Complexity:** `O(1)`

### Verified C++ Implementation ([`slidingWindow/9binarysubarraywithsum.cpp`](../../slidingWindow/9binarysubarraywithsum.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;

int func(vector<int>& vec, int goal) {
    if (goal < 0) return 0;

    int left = 0, right = 0;
    int sum = 0, cnt = 0;

    while (right < vec.size()) {
        sum += vec[right];

        while (sum > goal) {
            sum -= vec[left];
            left++;
        }

        cnt += right - left + 1;
        right++;
    }

    return cnt;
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

    int goal;
    cin >> goal;

    cout << func(vec, goal) - func(vec, goal - 1);

    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

What happens when `goal = 0` on `[0, 0, 0]`? `atMost(0) = 1 + 2 + 3 = 6`, `atMost(-1) = 0`, answer = `6`!

</details>

</details>

---

<p align="center">
  [← #045 Longest Repeating Character Replacement (LC 424)](sw-longest-repeating-char-replacement.md) &nbsp; · &nbsp; <a href="../../slidingWindow/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#047 Subarrays with K Different Integers (LC 992) →](sw-subarrays-k-different-integers.md)
</p>
