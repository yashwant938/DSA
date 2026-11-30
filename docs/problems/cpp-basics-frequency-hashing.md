# #092 · Frequency Hashing with unordered_map

> **[DSA 3D Atlas](../../README.md)** · **[C++ Math & Hashing Basics](../../Basics/README.md)** · **[Open in 3D Interactive Studio](../index.html#cpp-basics-frequency-hashing)** · **[C++ Source](../../Basics/hashing.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Bit Manipulation & C++ Systems** | 🟢 Easy | `O(1) Hash-Table Frequency Counting` | **O(n) average** time · **O(k) distinct keys** space |

<p align="center">
  <img src="../visuals/problems/cpp-basics-frequency-hashing.svg" alt="Frequency Hashing with unordered_map — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Given an integer sequence `nums`, count how many times each distinct value appears using `unordered_map<int, int>`.

```text
Input:  nums = [4, 2, 4, 7, 2, 4]
Output: {4: 3, 2: 2, 7: 1}
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Need fast frequency lookups over arbitrary/large keys (`-10^9..10^9`) → `unordered_map` gives O(1) average, whereas `int freq[26]` works when keys are tiny bounded chars/ints.

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

`mpp[x]++` auto-initializes missing keys to `0` before incrementing to `1`.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Beware reading `if (mpp[x] == 0)` — `operator[]` **inserts** `x` with value 0! Use `mpp.count(x)` or `mpp.find(x) != mpp.end()` for non-mutating queries. On Codeforces, `unordered_map` can be anti-hash hacked to O(n²) without a custom splitmix64 hash.

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Trading O(n) hash buckets eliminates O(n) re-scanning per query, forming the foundation of Two Sum, Subarray Sum K, and Sliding Window distinct counts.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | For each query scan full array → `O(n · Q)` |
| **2. Key Leap** | Pre-tally frequencies once into hash buckets for O(1) lookup |
| **3. Optimal** | **`unordered_map` tally → `O(n)` / `O(k)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **4, 2, 4** | `{4:2, 2:1}` | Buckets tally collisions |
| **7, 2, 4** | `{4:3, 2:2, 7:1}` | O(1) avg increment per element |

### Complexity Analysis

- **Time Complexity:** `O(n) average`
- **Space Complexity:** `O(k) distinct keys`

### Verified C++ Implementation ([`Basics/hashing.cpp`](../../Basics/hashing.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;
    unordered_map<int,int>mpp;
    vector<int>vec(n);
    for(int i=0;i<n;i++){
        cin>>vec[i];
    }
    for(int i=0;i<n;i++){
        mpp[vec[i]]++;
    }
    for(auto it:mpp){
        cout<<it.first<<","<<it.second<<"\n";
    }


    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

`map` vs `unordered_map`: when MUST you pick `std::map`? When you need keys in sorted order, range queries (`lower_bound`), or guaranteed O(log n) worst-case without hash collisions!

</details>

</details>

---

<p align="center">
  [← #091 Math Basics: Digit Count, Reverse, Palindrome & Euclidean GCD](cpp-basics-digits-palindrome-gcd.md) &nbsp; · &nbsp; <a href="../../Basics/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#093 C++ STL Complete Reference (35 Containers & Algorithms) →](cpp-stl-mastery-reference.md)
</p>
