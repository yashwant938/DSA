# #044 · Number of Substrings Containing All Three Characters (LC 1358)

> **[DSA 3D Atlas](../../README.md)** · **[Sliding Window](../../slidingWindow/README.md)** · **[Open in 3D Interactive Studio](../index.html#sw-substrings-containing-all-three)** · **[C++ Source](../../slidingWindow/7NumberOfsubstringcontainallthree.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Sliding Window** | 🟡 Medium | `Last-Seen Minimum Index Counting` | **O(n)** time · **O(1)** space |

<p align="center">
  <img src="../visuals/problems/sw-substrings-containing-all-three.svg" alt="Number of Substrings Containing All Three Characters (LC 1358) — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Given a string `s` consisting only of `'a'`, `'b'`, and `'c'`, return the number of substrings containing at least one of each.

```text
Input:  s = "bbacba"
Output: 9
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Count substrings ending at `i` that contain all 3 chars → track `lastSeen[3]` for `a, b, c`; the **tightest valid start** is `min(lastSeen[0..2])`, and EVERY index `0..minIdx` is also a valid start (`+ 1 + minIdx`)!

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

At index `i`, if all 3 have been seen, exactly `1 + min(last[a], last[b], last[c])` valid substrings end right at `i`.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Initialize `lastSeen = {-1, -1, -1}`! Don't double-count by looping from both sides — anchor strictly on the right endpoint `i`.

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

If `[m..i]` already has `a, b, c`, prepending any prefix `0..m-1` keeps all three intact — giving `m + 1` substrings in O(1) math!

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Check every substring `[i..j]` for `a,b,c` → `O(n²)` |
| **2. Key Leap** | Every prefix ending at `i` starting at `0..min(last[a,b,c])` is valid |
| **3. Optimal** | **Last-seen min-index math → `O(n)` / `O(1)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **i=0..2 (bba)** | `last={2,1,-1}` | Missing 'c' → +0 |
| **i=3 (c)** | `last={2,1,3}, min=1` | + (1+1) = +2 (cnt=2) |
| **i=4 (b)** | `last={2,4,3}, min=2` | + (2+1) = +3 (cnt=5) |
| **i=5 (a)** | `last={5,4,3}, min=3` | + (3+1) = +4 (cnt=9!) |

### Complexity Analysis

- **Time Complexity:** `O(n)`
- **Space Complexity:** `O(1)`

### Verified C++ Implementation ([`slidingWindow/7NumberOfsubstringcontainallthree.cpp`](../../slidingWindow/7NumberOfsubstringcontainallthree.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;

int fun(string s) {
    int n = s.size();
    int lastseen[3] = {-1, -1, -1};
    int cnt = 0;
    for (int i = 0; i < n; i++) {
        lastseen[s[i] - 'a'] = i;

        if (lastseen[0] != -1 &&
            lastseen[1] != -1 &&
            lastseen[2] != -1) {
//make sense we are adding indexes
            cnt += 1 + min({lastseen[0],
                            lastseen[1],
                            lastseen[2]});
        }
    }

    return cnt;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string str;
    cin >> str;

    cout << fun(str) << "\n";

    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

Why is the time complexity strictly O(n) with ZERO shrinking loop? Because `min({last[0], last[1], last[2]})` directly computes the tightest left boundary in O(1)!

</details>

</details>

---

<p align="center">
  [← #043 Longest Substring with At Most K Distinct Characters (LC 340)](sw-longest-substring-at-most-k-distinct.md) &nbsp; · &nbsp; <a href="../../slidingWindow/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#045 Longest Repeating Character Replacement (LC 424) →](sw-longest-repeating-char-replacement.md)
</p>
