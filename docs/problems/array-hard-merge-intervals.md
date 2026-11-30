# #028 · Merge Overlapping Intervals (LC 56)

> **[DSA 3D Atlas](../../README.md)** · **[Arrays · Hard](../../Array/Hard/README.md)** · **[Open in 3D Interactive Studio](../index.html#array-hard-merge-intervals)** · **[C++ Source](../../Array/Hard/mergeallinetveral.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Arrays · Hard** | 🔴 Hard | `Sort by Start + Greedy Envelope Merge` | **O(n log n)** time · **O(n) output** space |

<p align="center">
  <img src="../visuals/problems/array-hard-merge-intervals.svg" alt="Merge Overlapping Intervals (LC 56) — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Given a collection of intervals `[start, end]`, merge all overlapping intervals and return the disjoint sorted intervals.

```text
Input:  [[1,3], [2,6], [8,10], [15,18]]
Output: [[1,6], [8,10], [15,18]]
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Merge intervals → sort by start time; compare incoming `start` against `ans.back()[1]` — either extend the roof (`max`) or open a new island.

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

After sorting by start, all intervals that can ever overlap `ans.back()` appear consecutively right after it.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Don't forget `max(ans.back()[1], interval[1])` — an earlier interval like `[1, 10]` can completely swallow `[2, 4]`! (Also fixed missing `return ans;` in source.)

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Sorting brings overlapping spans next to each other on the timeline, reducing interval union to a single linear sweep.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Repeated pairwise overlap checks → `O(n²)` |
| **2. Key Leap** | Sort by start so every overlapping span sits right next to `ans.back()` |
| **3. Optimal** | **Sort + 1-pass roof merge → `O(n log n)` / `O(n)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **[1,3]** | `ans = [[1,3]]` | Open first bridge |
| **[2,6]** | `2 ≤ 3 → extend to [1,6]` | Overlap merged! |
| **[8,10]** | `8 > 6 → new [8,10]` | Disjoint bridge |
| **[15,18]** | `15 > 10 → new [15,18]` | 3 disjoint spans |

### Complexity Analysis

- **Time Complexity:** `O(n log n)`
- **Space Complexity:** `O(n) output`

### Verified C++ Implementation ([`Array/Hard/mergeallinetveral.cpp`](../../Array/Hard/mergeallinetveral.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;
vector<vector<int>> mergeOverlapping(vector<vector<int>>& arr){
    sort(arr.begin(), arr.end());
    vector<vector<int>> ans;
    for(const auto& interval : arr){
        if(ans.empty() || interval[0] > ans.back()[1]){
            ans.push_back(interval);
        } else {
            ans.back()[1] = max(ans.back()[1], interval[1]);
        }
    }
    return ans;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<vector<int>> intervals(n, vector<int>(2));
    for (int i = 0; i < n; i++) {
        cin >> intervals[i][0] >> intervals[i][1];
    }

    auto merged = mergeOverlapping(intervals);
    for (const auto& iv : merged) {
        cout << "[" << iv[0] << ", " << iv[1] << "] ";
    }
    cout << "\n";

    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

How do you count minimum meeting rooms needed instead of merging? Sweep start (+1) and end (-1) events or use a min-heap of end times!

</details>

</details>

---

<p align="center">
  [← #027 Count Subarrays with Given XOR K](array-hard-count-subarrays-xor-k.md) &nbsp; · &nbsp; <a href="../../Array/Hard/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#029 Merge Two Sorted Arrays Without Extra Space →](array-hard-merge-without-extra-space.md)
</p>
