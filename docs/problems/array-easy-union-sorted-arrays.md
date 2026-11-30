# #008 · Union of Two Sorted Arrays

> **[DSA 3D Atlas](../../README.md)** · **[Arrays · Easy](../../Array/Easy/README.md)** · **[Open in 3D Interactive Studio](../index.html#array-easy-union-sorted-arrays)** · **[C++ Source](../../Array/Easy/UnionOf2sortedarray.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Arrays · Easy** | 🟢 Easy | `Two-Pointer Merge` | **O(n + m)** time · **O(n + m) output** space |

<p align="center">
  <img src="../visuals/problems/array-easy-union-sorted-arrays.svg" alt="Union of Two Sorted Arrays — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Given two sorted arrays `a` and `b`, return their sorted union containing every element appearing in either array.

```text
Input:  a = [1, 3, 5], b = [2, 3, 6]
Output: [1, 2, 3, 5, 6]
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Two already-sorted lists → classic merge step with two indices `left` (on `a`) and `right` (on `b`), draining whichever tail remains.

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

At every step, `min(a[left], b[right])` is the next smallest unseen element across both arrays.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

If an input array contains internal duplicates (e.g. `[1, 1, 2]`), guard with `if (ans.empty() || ans.back() != val)` before pushing.

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Instead of throwing everything into a `std::set` in O((n+m) log(n+m)), exploit the sorted order to emit the union in linear time.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Push both arrays into `std::set` → `O((n+m) log(n+m))` |
| **2. Key Leap** | Exploit sorted order with two pointers + `ans.back()` dedup |
| **3. Optimal** | **Two-pointer zipper merge → `O(n + m)` / `O(n + m)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **a[0]=1 vs b[0]=2** | `push 1, L++` | 1 < 2 |
| **a[1]=3 vs b[0]=2** | `push 2, R++` | 2 < 3 |
| **a[1]=3 vs b[1]=3** | `push 3, L++, R++` | Equal — push once |
| **Drain tails** | `push 5, then 6` | Result: [1,2,3,5,6] |

### Complexity Analysis

- **Time Complexity:** `O(n + m)`
- **Space Complexity:** `O(n + m) output`

### Verified C++ Implementation ([`Array/Easy/UnionOf2sortedarray.cpp`](../../Array/Easy/UnionOf2sortedarray.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;

// Union of Two Sorted Arrays (deduplicated): O(n + m) time, O(n + m) output.
vector<int> unionOfSortedArrays(const vector<int>& a, const vector<int>& b) {
    int n = static_cast<int>(a.size()), m = static_cast<int>(b.size());
    int i = 0, j = 0;
    vector<int> ans;
    auto pushUnique = [&](int val) {
        if (ans.empty() || ans.back() != val) ans.push_back(val);
    };

    while (i < n && j < m) {
        if (a[i] <= b[j]) pushUnique(a[i++]);
        else pushUnique(b[j++]);
    }
    while (i < n) pushUnique(a[i++]);
    while (j < m) pushUnique(b[j++]);
    return ans;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    cin >> m;
    vector<int> b(m);
    for (int i = 0; i < m; i++) cin >> b[i];

    auto res = unionOfSortedArrays(a, b);
    for (size_t k = 0; k < res.size(); k++) {
        cout << res[k] << (k + 1 == res.size() ? '\n' : ' ');
    }
    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

What changes if both arrays can have duplicate elements inside themselves? Check `ans.back() != candidate` before every `push_back`.

</details>

</details>

---

<p align="center">
  [← #007 Max Consecutive Ones (LC 485)](array-easy-max-consecutive-ones.md) &nbsp; · &nbsp; <a href="../../Array/Easy/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#009 Intersection of Two Sorted Arrays →](array-easy-intersection-sorted-arrays.md)
</p>
