# #020 · Subarray Sum Equals K — Count (LC 560)

> **[DSA 3D Atlas](../../README.md)** · **[Arrays · Medium](../../Array/Medium/README.md)** · **[Open in 3D Interactive Studio](../index.html#array-medium-count-subarrays-sum-k)** · **[C++ Source](../../Array/Medium/coutnsubarray.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Arrays · Medium** | 🟡 Medium | `Prefix Sum + Frequency Hash Map` | **O(n)** time · **O(n)** space |

<p align="center">
  <img src="../visuals/problems/array-medium-count-subarrays-sum-k.svg" alt="Subarray Sum Equals K — Count (LC 560) — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Given an integer array `nums` (may include negatives and zeros) and integer `k`, return the total number of contiguous subarrays summing to `k`.

```text
Input:  nums = [1, 2, 3, -3, 1, 1, 1], k = 3
Output: 6
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Count subarrays with exact sum `k` (with negatives!) → `prefixSum` + frequency map seeded with `mpp[0] = 1`.

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

`sum(l..r) == k` ⇔ `prefix[r] - prefix[l-1] == k` ⇔ count how many earlier prefixes equal `prefix[r] - k`.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Original file had TWO bugs: missing `cnt += mpp[remove];` and typo `countSubarray(vec.k)` — both fixed! Never forget `mpp[0] = 1` for subarrays starting at index 0.

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Every prior occurrence of `preSum - k` marks a valid starting cut whose suffix up to `i` sums to exactly `k`.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Compute every subarray sum `[i..j]` → `O(n²)` |
| **2. Key Leap** | Count earlier prefixes equal to `preSum - k` via frequency map (`mpp[0]=1`) |
| **3. Optimal** | **Prefix sum + freq hash map → `O(n)` / `O(n)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **Init** | `mpp={0:1}, pre=0, cnt=0` | Empty prefix = 0 |
| **1, 2** | `pre=3, need 0 → cnt+=1` | Found [1,2] |
| **3** | `pre=6, need 3 → cnt+=1` | Found [3] |
| **-3, 1, 1, 1** | `pre returns 3→6 → cnt=6` | Negatives handled seamlessly |

### Complexity Analysis

- **Time Complexity:** `O(n)`
- **Space Complexity:** `O(n)`

### Verified C++ Implementation ([`Array/Medium/coutnsubarray.cpp`](../../Array/Medium/coutnsubarray.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;
void countSubarray(vector<int>vec,int k){
     unordered_map<int,int>mpp;
     mpp[0]=1;
     int preSum=0, cnt=0;
     for(int i=0;i<(int)vec.size();i++){
        preSum+=vec[i];
        int remove=preSum-k;
        cnt+=mpp[remove];
        mpp[preSum]+=1;
     }
     cout<<cnt<<"\n";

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
    int k;
    cin>>k;

    countSubarray(vec,k);

    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

What happens if you update `mpp[preSum]++` BEFORE querying `mpp[preSum - k]` when `k == 0`? It wrongly counts empty subarrays! Always query first, then insert.

</details>

</details>

---

<p align="center">
  [← #019 Longest Subarray with Sum K](array-medium-longest-subarray-sum-k.md) &nbsp; · &nbsp; <a href="../../Array/Medium/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#021 Set Matrix Zeroes (LC 73) →](array-medium-set-matrix-zeroes.md)
</p>
