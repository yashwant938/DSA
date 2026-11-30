# #017 · Longest Consecutive Sequence (LC 128)

> **[DSA 3D Atlas](../../README.md)** · **[Arrays · Medium](../../Array/Medium/README.md)** · **[Open in 3D Interactive Studio](../index.html#array-medium-longest-consecutive-sequence)** · **[C++ Source](../../Array/Medium/Longestsequence.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Arrays · Medium** | 🟡 Medium | `Hash Set Chain-Head Detection` | **O(n) average** time · **O(n)** space |

<p align="center">
  <img src="../visuals/problems/array-medium-longest-consecutive-sequence.svg" alt="Longest Consecutive Sequence (LC 128) — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Given an unsorted integer array `nums`, find the length of the longest sequence of consecutive integers (`x, x+1, x+2, ...`) in O(n) average time.

```text
Input:  nums = [100, 4, 200, 1, 3, 2]
Output: 4 (sequence [1, 2, 3, 4])
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Longest consecutive run in O(n) without sorting → dump into `unordered_set` and ONLY start counting from sequence **heads** where `x - 1` is NOT in the set.

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

Each element is visited by the inner `while` loop at most **once**, because chains only launch from their unique starting element.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Iterate over the `unordered_set` (not the original `nums`) so duplicate values don't re-trigger the same chain in O(n^2)!

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Skipping any `x` whose predecessor `x - 1` exists guarantees you never re-walk the middle of a chain — amortizing total work across all chains to O(n).

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Sort then scan runs → `O(n log n)` |
| **2. Key Leap** | Hash set + launch chain count ONLY from heads (`x - 1 ∉ set`) |
| **3. Optimal** | **Set chain-head expansion → `O(n)` / `O(n)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **Insert set** | `{100, 4, 200, 1, 3, 2}` | O(1) membership |
| **Check 2, 3, 4** | `x-1 exists → skip!` | Not chain heads |
| **Check 1** | `0 ∉ set → climb 1→2→3→4` | Chain length = 4 |
| **Check 100, 200** | `Lengths 1, 1` | Answer = 4 |

### Complexity Analysis

- **Time Complexity:** `O(n) average`
- **Space Complexity:** `O(n)`

### Verified C++ Implementation ([`Array/Medium/Longestsequence.cpp`](../../Array/Medium/Longestsequence.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;
int LongestsuccesiveElement(vector<int>&vec ){
    int n=vec.size();
    if(n==0)    return 0;
    int longest=1;
    unordered_set<int>st;
    for(int i=0;i<n;i++){
        st.insert(vec[i]);

    }

    for(auto it:st){
        if(st.find(it-1)==st.end()){
           int cnt=1;
           int x=it;
           while(st.find(x+1)!=st.end()){
            x=x+1;
            cnt=cnt+1;
           }
           longest=max(longest,cnt);
        }
    }
    return longest;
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

    cout<<LongestsuccesiveElement(vec);

    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

Why is the nested `while` loop still O(n) overall? Because every number in the set has at most one chain head beneath it, so `x = x + 1` executes ≤ n times total.

</details>

</details>

---

<p align="center">
  [← #016 Leaders in an Array](array-medium-leaders-in-array.md) &nbsp; · &nbsp; <a href="../../Array/Medium/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#018 Single Number (Appears Once) →](array-medium-single-number.md)
</p>
