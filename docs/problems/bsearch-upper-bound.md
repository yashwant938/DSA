# #034 · Upper Bound (First Index > Target)

> **[DSA 3D Atlas](../../README.md)** · **[Binary Search](../../BinmarySearch/easy/README.md)** · **[Open in 3D Interactive Studio](../index.html#bsearch-upper-bound)** · **[C++ Source](../../BinmarySearch/easy/Upperbound.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Binary Search** | 🟢 Easy | `Strict Boundary Binary Search` | **O(log n)** time · **O(1)** space |

<p align="center">
  <img src="../visuals/problems/bsearch-upper-bound.svg" alt="Upper Bound (First Index > Target) — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Given a sorted array `nums` and `target`, find the smallest index `i` such that `nums[i] > target` (strictly greater), or `n` if none exists.

```text
Input:  nums = [1, 3, 5, 5, 5, 8, 10], target = 5
Output: index 5 (value 8)
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

First index strictly greater than `target` → identical to Lower Bound, changing ONE character: `>=` becomes `>`!

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

All indices in `[0..left-1]` are `<= target`; all indices `>= ans` are strictly `> target`.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Original file named the function `lowerBound` and returned value instead of index (fixed!). Notice `upperBound(x) - lowerBound(x)` gives the exact frequency of `x` in O(log n)!

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

By treating `== target` as 'still too small', the search glides right past all duplicates of `target` to land on the first strictly larger neighbor.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Linear scan for first `> target` → `O(n)` |
| **2. Key Leap** | Same boundary template with strict `>` gliding past all duplicates |
| **3. Optimal** | **Strict-greater boundary → `O(log n)` / `O(1)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **mid=3 (5)** | `5 <= 5 → L=4` | Equal is NOT strictly greater |
| **mid=5 (8)** | `8 > 5 → ans=5, R=4` | Candidate 5, check left |
| **mid=4 (5)** | `5 <= 5 → L=5` | Done! upperBound = 5 |

### Complexity Analysis

- **Time Complexity:** `O(log n)`
- **Space Complexity:** `O(1)`

### Verified C++ Implementation ([`BinmarySearch/easy/Upperbound.cpp`](../../BinmarySearch/easy/Upperbound.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;
int upperBound(vector<int>& nums, int target) {
    int left = 0;
    int right = static_cast<int>(nums.size()) - 1;
    int ans = static_cast<int>(nums.size());
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (nums[mid] > target) {
            ans = mid;
            right = mid - 1;
        } else {
            left = mid + 1;
        }
    }
    return ans;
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
    int x;
    cin >> x;
    cout << upperBound(vec, x) << "\n";

    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

How do you count occurrences of `x` in a sorted array in O(log n)? Simply `upperBound(x) - lowerBound(x)`!

</details>

</details>

---

<p align="center">
  [← #033 Lower Bound (First Index >= Target)](bsearch-lower-bound.md) &nbsp; · &nbsp; <a href="../../BinmarySearch/easy/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#035 First and Last Occurrence in Sorted Array (LC 34) →](bsearch-first-and-last-occurrence.md)
</p>
