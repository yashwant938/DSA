# #031 · Maximum Product Subarray (LC 152)

> **[DSA 3D Atlas](../../README.md)** · **[Arrays · Hard](../../Array/Hard/README.md)** · **[Open in 3D Interactive Studio](../index.html#array-hard-max-product-subarray)** · **[C++ Source](../../Array/Hard/subarraymaximumprod.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Arrays · Hard** | 🔴 Hard | `Bidirectional Prefix & Suffix Product Sweep` | **O(n)** time · **O(1)** space |

<p align="center">
  <img src="../visuals/problems/array-hard-max-product-subarray.svg" alt="Maximum Product Subarray (LC 152) — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Find the contiguous non-empty subarray within `nums` (may contain positives, negatives, and zeroes) that has the largest product.

```text
Input:  nums = [2, 3, -2, 4, -1]
Output: 48 (entire array: even count of negatives)
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Max subarray product with negatives & zeroes → multiply from BOTH ends (`pre` left→right, `suf` right→left), resetting to `1` whenever hitting `0`!

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

Between zeroes, an even count of negatives takes the whole segment; an odd count must drop either the leftmost or rightmost negative — which is ALWAYS either a prefix or a suffix!

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Reset `if (pre == 0) pre = 1;` **BEFORE** multiplying `nums[i]` so a single-element `[0]` still records `maxi = 0` instead of `1`!

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Zeroes split the array into independent islands. On any zero-free island, the optimal product is anchored to either the left edge or the right edge.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Test all subarrays `[i..j]` → `O(n²)` |
| **2. Key Leap** | Zeroes split islands; optimal product is always a prefix or suffix of an island |
| **3. Optimal** | **Bidirectional prefix & suffix → `O(n)` / `O(1)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **i = 0,1** | `pre: 2→6, suf: -1→-4` | max = 6 |
| **i = 2 (-2)** | `pre=-12, suf=8` | max = 8 |
| **i = 3,4** | `pre: -48→48, suf: 24→48` | Two negatives flip sign → 48! |

### Complexity Analysis

- **Time Complexity:** `O(n)`
- **Space Complexity:** `O(1)`

### Verified C++ Implementation ([`Array/Hard/subarraymaximumprod.cpp`](../../Array/Hard/subarraymaximumprod.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;
void maximjumsubarrya(vector<int>vec){
    //  int n = vec.size();

    // int maxi = vec[0];
    // int mini = vec[0];
    // int ans = vec[0];
    // int maxi=1;
    // for(int i=0;i<n;i++){
    //    if(vec[i]<0){
    //     swap(vec[i],mini);
    //    }

    //    maxi=max(vec[i],maxi*vec[i]);
    //    mini=min(vec[i],mini*vec[i]);

    //    ans=max(ans,maxi);
    // }


    int pre=1,suf=1;
    int maxi=INT_MIN;
    int n=vec.size();
    for(int i=0;i<n;i++){
        if(pre==0)  pre=1;
        if(suf==0)  suf=1;
        pre=pre*vec[i];
        suf=suf*vec[n-i-1];
        maxi=max(maxi,max(pre,suf));
    }
    cout<<maxi<<"\n";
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
maximjumsubarrya(vec);
    

    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

What is the alternative single-pass DP formulation? Track BOTH `curMax` and `curMin` at every index, swapping them whenever `nums[i] < 0`.

</details>

</details>

---

<p align="center">
  [← #030 Find Repeating and Missing Number](array-hard-find-repeating-and-missing.md) &nbsp; · &nbsp; <a href="../../Array/Hard/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#032 Binary Search (LC 704) →](bsearch-classic-binary-search.md)
</p>
