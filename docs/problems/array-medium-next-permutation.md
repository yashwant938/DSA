# #015 · Next Permutation (LC 31)

> **[DSA 3D Atlas](../../README.md)** · **[Arrays · Medium](../../Array/Medium/README.md)** · **[Open in 3D Interactive Studio](../index.html#array-medium-next-permutation)** · **[C++ Source](../../Array/Medium/nextPermutation.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Arrays · Medium** | 🟡 Medium | `Rightmost Dip + Suffix Reversal` | **O(n)** time · **O(1)** space |

<p align="center">
  <img src="../visuals/problems/array-medium-next-permutation.svg" alt="Next Permutation (LC 31) — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Rearrange `nums` in-place into its lexicographically next greater permutation. If it's the largest possible, wrap around to the lowest (sorted ascending).

```text
Input:  nums = [1, 3, 5, 4, 2]
Output: [1, 4, 2, 3, 5]
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Next lexicographical order → 3 steps: (1) find rightmost dip `a[i] < a[i+1]`, (2) swap with rightmost element `> a[i]`, (3) reverse suffix `[i+1..n-1]`.

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

Everything strictly right of the dip `pivot` is guaranteed to be descending, so the first element from the right `> a[pivot]` is the smallest ceiling, and reversing makes the suffix minimal!

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Original code forgot `break` in step 2 and defaulted `temp=0` when already descending (`[3,2,1]`) — both fixed! Always initialize `pivot = -1`.

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

To grow a number by the tiniest amount, keep the longest possible prefix unchanged, bump the rightmost bumpable digit to the next-higher digit on its right, and sort the tail ascending (which is just a reversal!).

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Generate all `n!` permutations & sort → `O(n · n!)` |
| **2. Key Leap** | Find rightmost dip, swap smallest ceiling on right, reverse descending tail |
| **3. Optimal** | **3-step in-place dip+reverse → `O(n)` / `O(1)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **Find dip** | `a[1]=3 < a[2]=5` | pivot = 1 (suffix [5,4,2] descends) |
| **Find ceiling** | `rightmost > 3 is 4 (idx 3)` | Swap a[1] ↔ a[3] → [1,4,5,3,2] |
| **Reverse tail** | `rev([5,3,2]) → [2,3,5]` | Result: [1,4,2,3,5] |

### Complexity Analysis

- **Time Complexity:** `O(n)`
- **Space Complexity:** `O(1)`

### Verified C++ Implementation ([`Array/Medium/nextPermutation.cpp`](../../Array/Medium/nextPermutation.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;
void nextPermutation(vector<int>& vec, int n) {
    // 1. Find the rightmost dip: vec[i] < vec[i+1]
    int pivot = -1;
    for (int i = n - 2; i >= 0; i--) {
        if (vec[i] < vec[i + 1]) {
            pivot = i;
            break;
        }
    }
    if (pivot == -1) {
        reverse(vec.begin(), vec.end());
        return;
    }
    // 2. Swap with the rightmost element strictly greater than vec[pivot]
    for (int i = n - 1; i > pivot; i--) {
        if (vec[i] > vec[pivot]) {
            swap(vec[pivot], vec[i]);
            break;
        }
    }
    // 3. Reverse the descending suffix into ascending order
    reverse(vec.begin() + pivot + 1, vec.end());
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

    nextPermutation(vec,n);
    for(auto it:vec){
        cout<<it<<",";
    }

    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

Why doesn't the suffix need `std::sort` after the swap? Because replacing `a[i]` with the rightmost value `> a[pivot]` preserves the descending monotonicity of the suffix!

</details>

</details>

---

<p align="center">
  [← #014 Rearrange Array Elements by Sign (LC 2149)](array-medium-rearrange-by-sign.md) &nbsp; · &nbsp; <a href="../../Array/Medium/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#016 Leaders in an Array →](array-medium-leaders-in-array.md)
</p>
