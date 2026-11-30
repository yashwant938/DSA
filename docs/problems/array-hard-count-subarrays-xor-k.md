# #027 · Count Subarrays with Given XOR K

> **[DSA 3D Atlas](../../README.md)** · **[Arrays · Hard](../../Array/Hard/README.md)** · **[Open in 3D Interactive Studio](../index.html#array-hard-count-subarrays-xor-k)** · **[C++ Source](../../Array/Hard/countsubaarywithxork.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Arrays · Hard** | 🔴 Hard | `Prefix XOR + Frequency Hash Map` | **O(n)** time · **O(n)** space |

<p align="center">
  <img src="../visuals/problems/array-hard-count-subarrays-xor-k.svg" alt="Count Subarrays with Given XOR K — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Given an integer array `nums` and integer `k`, count the number of contiguous subarrays whose bitwise XOR equals `k`.

```text
Input:  nums = [4, 2, 2, 6, 4], k = 6
Output: 4 ([4,2], [4,2,2,6,4], [2,2,6], [6])
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Exact XOR target on subarrays → exact cousin of Subarray Sum Equals K, replacing subtraction with XOR: `needed = prefixXOR ^ k`!

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

If `XR = prefix[0..i]` and `X = prefix[0..l-1]`, then `X ^ k = XR` ⇔ `X = XR ^ k`. Seed `mpp[0] = 1`.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Original file had duplicate `int cnt=0` AND looped `i < mpp.size()` instead of `vec.size()` (fixed!). Always seed `mpp[0] = 1`.

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

XOR is its own inverse (`a ^ b = c ⇔ a = c ^ b`), turning any subarray XOR query into an O(1) hash lookup.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Nested XOR loop over all `[i..j]` → `O(n²)` |
| **2. Key Leap** | XOR is self-inverse: look up earlier prefix `xr ^ k` in hash map |
| **3. Optimal** | **Prefix XOR + freq map → `O(n)` / `O(n)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **4** | `xr=4, need 4^6=2 (0)` | mpp={0:1, 4:1} |
| **2** | `xr=6, need 6^6=0 (+1)` | [4,2] hits! cnt=1 |
| **2** | `xr=4, need 4^6=2 (0)` | mpp[4]=2 |
| **6, 4** | `xr=2(+0), xr=6 → +3 total` | Final count = 4 |

### Complexity Analysis

- **Time Complexity:** `O(n)`
- **Space Complexity:** `O(n)`

### Verified C++ Implementation ([`Array/Hard/countsubaarywithxork.cpp`](../../Array/Hard/countsubaarywithxork.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;
void subarry(vector<int>vec,int k){
    int xr=0;
    unordered_map<int,int>mpp;
    mpp[xr]++;
    int cnt=0;
    for(int i=0;i<(int)vec.size();i++){
        xr=xr^vec[i];
        int x=xr^k;
        cnt+=mpp[x];
        mpp[xr]++;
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
    subarry(vec,k);
    

    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

Why does `mpp[0] = 1` handle prefixes starting at index 0? Because when `xr == k`, `xr ^ k == 0`, matching the empty prefix!

</details>

</details>

---

<p align="center">
  [← #026 Majority Element II (> n/3) (LC 229)](array-hard-majority-n-by-3.md) &nbsp; · &nbsp; <a href="../../Array/Hard/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#028 Merge Overlapping Intervals (LC 56) →](array-hard-merge-intervals.md)
</p>
