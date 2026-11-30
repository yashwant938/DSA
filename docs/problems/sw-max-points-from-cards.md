# #039 · Maximum Points You Can Obtain from Cards (LC 1423)

> **[DSA 3D Atlas](../../README.md)** · **[Sliding Window](../../slidingWindow/README.md)** · **[Open in 3D Interactive Studio](../index.html#sw-max-points-from-cards)** · **[C++ Source](../../slidingWindow/maximumpointobtainfromcard.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Sliding Window** | 🟡 Medium | `Wrap-Around Prefix + Suffix Window` | **O(k)** time · **O(1)** space |

<p align="center">
  <img src="../visuals/problems/sw-max-points-from-cards.svg" alt="Maximum Points You Can Obtain from Cards (LC 1423) — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

You may pick exactly `k` cards from either the beginning or the end of `cardPoints`. Return the maximum total score.

```text
Input:  cards = [6, 2, 3, 4, 7, 2, 1, 7, 1], k = 4
Output: 16 (6 + 2 + 7 + 1)
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Pick `k` from both ends → take all `k` from the left first, then trade 1 card from `left--` for 1 card from `right--` (`k` trades total)!

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

At step `t` (`0..k`), you hold `k - t` cards from the left prefix and `t` cards from the right suffix — covering every valid split.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Watch the index order when trading: drop `cards[k - 1]` first (innermost left card), NOT `cards[0]`!

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Equivalently, picking `k` from the ends leaves a contiguous unpicked window of `n - k` cards in the middle — maximizing your hand minimizes that middle window.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Try all `k+1` splits by re-summing each → `O(k²)` |
| **2. Key Leap** | Take first `k` from left, then trade 1 left card for 1 right card `k` times |
| **3. Optimal** | **Prefix-to-suffix trade window → `O(k)` / `O(1)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **4L + 0R** | `[6,2,3,4] = 15` | Baseline max = 15 |
| **3L + 1R** | `-4 + 1 = 12` | max = 15 |
| **2L + 2R** | `-3 + 7 = 16` | New peak = 16! |
| **1L+3R, 0L+4R** | `15, 11` | Final answer = 16 |

### Complexity Analysis

- **Time Complexity:** `O(k)`
- **Space Complexity:** `O(1)`

### Verified C++ Implementation ([`slidingWindow/maximumpointobtainfromcard.cpp`](../../slidingWindow/maximumpointobtainfromcard.cpp))

```cpp
// #include <bits/stdc++.h>
// using namespace std;
// int checkMaximum(vector<int>&vec,int k){
//     int leftsum=0;
//     // int rightsum=0;
//     // int sum=0;
//     int maxi=INT_MIN;
//     for(int i=0;i<k;i++){
//         leftsum+=vec[i];
//     }
//     for(int i=vec.size()-1;i>=k;i--){
//         maxi=max(maxi,leftsum);
//         leftsum-=vec[i-vec.size()+1];
//         leftsum+=vec[i];
//     }
//     return maxi;
// }
// int main() {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);

//     int n;
//     cin >> n;

//     vector<int> vec(n);

//     for (int i = 0; i < n; i++) {
//         cin >> vec[i];
//     }

//     int k;
//     cin>>k;
//     cout<<checkMaximum(vec,k);

//     return 0;
// }

#include <bits/stdc++.h>
using namespace std;

int checkMaximum(vector<int>& vec, int k) {
    int n = vec.size();
    int sum = 0;

    // Step 1: Pick first k elements
    for (int i = 0; i < k; i++) {
        sum += vec[i];
    }

    int maxi = sum;

    // Step 2: Start swapping left with right
    int left = k - 1;
    int right = n - 1;

    while (left >= 0) {
        sum -= vec[left];
        sum += vec[right];

        maxi = max(maxi, sum); 

        left--;
        right--;
    }

    return maxi;
}

int main() {
    int n;
    cin >> n;

    vector<int> vec(n);
    for (int i = 0; i < n; i++) {
        cin >> vec[i];
    }

    int k;
    cin >> k;

    cout << checkMaximum(vec, k);
    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

Why is the time complexity O(k) rather than O(n)? You touch at most `2k` cards total — the first `k` and the last `k`!

</details>

</details>

---

<p align="center">
  [← #038 Longest Subarray with Sum ≤ K](sw-longest-subarray-sum-leq-k.md) &nbsp; · &nbsp; <a href="../../slidingWindow/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#040 Longest Substring Without Repeating Characters (LC 3) →](sw-longest-substring-no-repeat.md)
</p>
