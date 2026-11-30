# #038 · Longest Subarray with Sum ≤ K

> **[DSA 3D Atlas](../../README.md)** · **[Sliding Window](../../slidingWindow/README.md)** · **[Open in 3D Interactive Studio](../index.html#sw-longest-subarray-sum-leq-k)** · **[C++ Source](../../slidingWindow/longestsubarraywithsumlessthenk.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Sliding Window** | 🟢 Easy | `Expand-Right / Shrink-Left Variable Window` | **O(n)** time · **O(1)** space |

<p align="center">
  <img src="../visuals/problems/sw-longest-subarray-sum-leq-k.svg" alt="Longest Subarray with Sum ≤ K — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Given a non-negative integer array `nums` and budget `k`, find the maximum length of a contiguous subarray with `sum <= k`.

```text
Input:  nums = [2, 5, 1, 7, 10], k = 14
Output: 3 ([5, 1, 7], sum = 13)
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Longest valid subarray under a monotonic constraint (`sum <= k`) → expand `right`; if invalid (`sum > k`), shrink `left` (using `if` instead of `while` keeps best-length O(n) without inner loop!).

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

Using `if (sum > k)` instead of `while` never lets the window shrink below `maxLen` — preserving the exact optimal length in O(n) single pass!

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

The `if`-instead-of-`while` optimization ONLY works when asked for the **maximum length**, NOT when asked to count or print the subarray itself!

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Once you've found a valid window of size `L`, you never care about smaller windows — just slide the `L`-sized frame forward until a valid `L+1` frame opens up.

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **r=0..2** | `[2,5,1] sum=8 ≤ 14` | maxLen = 3 |
| **r=3 (7)** | `sum=15 > 14 → drop 2 → [5,1,7] sum=13` | maxLen = 3 |
| **r=4 (10)** | `sum=23 > 14 → drop 5 → sum=18` | Not valid; best remains 3 |

### Complexity Analysis

- **Time Complexity:** `O(n)`
- **Space Complexity:** `O(1)`

### Verified C++ Implementation ([`slidingWindow/longestsubarraywithsumlessthenk.cpp`](../../slidingWindow/longestsubarraywithsumlessthenk.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> vec(n);

    for (int i = 0; i < n; i++) {
        cin >> vec[i];
    }
    int k;
    cin>>k;
    int left=0;
    int maxi=0;
    long long sum=0;
    
    for(int right=0;right<n;right++){
        sum+=vec[right];
        if(left<=right && sum>k){
            sum-=vec[left];
            left++;
        }
        maxi=max(maxi,right-left+1);
    }

    cout << "Maximum length is " << maxi << '\n';
    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

When MUST you use `while` instead of `if`? Whenever you need every intermediate window to be strictly valid (e.g., counting subarrays or printing the optimal slice).

</details>

</details>

---

<p align="center">
  [← #037 Maximum Sum of Fixed-Size Window K](sw-constant-window.md) &nbsp; · &nbsp; <a href="../../slidingWindow/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#039 Maximum Points You Can Obtain from Cards (LC 1423) →](sw-max-points-from-cards.md)
</p>
