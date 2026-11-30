# #024 · Maximum Subarray Sum — Kadane's Algorithm (LC 53)

> **[DSA 3D Atlas](../../README.md)** · **[Arrays · Hard](../../Array/Hard/README.md)** · **[Open in 3D Interactive Studio](../index.html#array-hard-kadane-max-subarray)** · **[C++ Source](../../Array/Hard/kadanealgo.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Arrays · Hard** | 🔴 Hard | `Kadane's Greedy Reset / 1D DP` | **O(n)** time · **O(1)** space |

<p align="center">
  <img src="../visuals/problems/array-hard-kadane-max-subarray.svg" alt="Maximum Subarray Sum — Kadane's Algorithm (LC 53) — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Find the contiguous non-empty subarray within `nums` (may contain negatives) that has the largest sum.

```text
Input:  nums = [-2, 1, -3, 4, -1, 2, 1, -5]
Output: 6 ([4, -1, 2, 1])
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Max contiguous sum → if your running prefix sum dips `< 0`, drop it! Carrying negative debt can only hurt future subarrays.

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

Update `maxi = max(maxi, sum)` **BEFORE** resetting `if (sum < 0) sum = 0;` so all-negative arrays still return the least-negative element.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Resetting `sum = 0` before updating `maxi` returns `0` on `[-5, -2, -8]` instead of `-2`!

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

A negative prefix is dead weight. Starting fresh at the next index is always strictly better than extending a negative sum.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Evaluate all `n(n+1)/2` subarray sums → `O(n²)` |
| **2. Key Leap** | Negative prefix sum is pure debt — drop it (`sum = 0`) immediately |
| **3. Optimal** | **Kadane's greedy reset → `O(n)` / `O(1)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **-2** | `sum=-2, max=-2 → reset 0` | Debt dropped |
| **1, -3** | `max=1, then sum=-2 → reset 0` | Debt dropped |
| **4, -1, 2, 1** | `sum: 4→3→5→6, max=6` | Golden subarray [4,-1,2,1] |

### Complexity Analysis

- **Time Complexity:** `O(n)`
- **Space Complexity:** `O(1)`

### Verified C++ Implementation ([`Array/Hard/kadanealgo.cpp`](../../Array/Hard/kadanealgo.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;
void maximumSubaarySum(vector<int>&vec){
    int maxi=INT_MIN,sum=0;
    for(int i=0;i<vec.size();i++){
        sum+=vec[i];
        maxi=max(sum,maxi);
        if(sum<0)   sum=0;
        
    }
    cout<<"Maximum sum is"<<maxi<<endl;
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

    maximumSubaarySum(vec);

    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

How do you also return the `[start, end]` indices? Record `tempStart = i` whenever `sum == 0`, and snapshot `ansStart = tempStart, ansEnd = i` whenever `sum > maxi`.

</details>

</details>

---

<p align="center">
  [← #023 Spiral Matrix Traversal (LC 54)](array-medium-spiral-matrix.md) &nbsp; · &nbsp; <a href="../../Array/Hard/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#025 3Sum — Triplet Target Sum (LC 15) →](array-hard-3sum.md)
</p>
