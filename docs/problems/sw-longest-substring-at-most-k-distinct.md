# #043 · Longest Substring with At Most K Distinct Characters (LC 340)

> **[DSA 3D Atlas](../../README.md)** · **[Sliding Window](../../slidingWindow/README.md)** · **[Open in 3D Interactive Studio](../index.html#sw-longest-substring-at-most-k-distinct)** · **[C++ Source](../../slidingWindow/longestsubstringwithatmostkdisnticnt.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Sliding Window** | 🟡 Medium | `At-Most-K Distinct Non-Shrinking Window` | **O(n)** time · **O(k)** space |

<p align="center">
  <img src="../visuals/problems/sw-longest-substring-at-most-k-distinct.svg" alt="Longest Substring with At Most K Distinct Characters (LC 340) — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Given a string `s` and integer `k`, find the length of the longest substring containing at most `k` distinct characters.

```text
Input:  s = "aaabbccd", k = 2
Output: 5 ("aaabb")
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

At most `k` distinct characters → frequency map + sliding window; erase keys when count hits `0`.

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

Using `if (mpp.size() > k)` maintains the high-water mark window size without an inner `while` loop, guaranteeing strictly 1 step per pointer per char.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Handle `k == 0` (answer is `0`). Only update `maxLen` when `mpp.size() <= k`!

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Same skeleton as Fruit Into Baskets, parameterized by `k` — one template unlocks a whole family of window questions.

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **r=0..4** | `"aaabb" {a:3, b:2}` | 2 distinct → maxLen=5 |
| **r=5 ('c')** | `3 distinct → drop 'a', slide` | Keep high-water 5 |
| **r=6..7** | `"bbcc"(4), "ccd"(3)` | Best remains 5 |

### Complexity Analysis

- **Time Complexity:** `O(n)`
- **Space Complexity:** `O(k)`

### Verified C++ Implementation ([`slidingWindow/longestsubstringwithatmostkdisnticnt.cpp`](../../slidingWindow/longestsubstringwithatmostkdisnticnt.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;

int distinct(string str, int k) {
    int maxLen = 0, l = 0, r = 0;
    unordered_map<char, int> mpp;
    while (r < str.size()) {
        mpp[str[r]]++;
        if (mpp.size() > k) {
            mpp[str[l]]--;
            if (mpp[str[l]] == 0) {
                mpp.erase(str[l]);
            }
           

            l++;
        }

        maxLen = max(maxLen, r - l + 1);
        r++;
    }

    return maxLen;
}

int main() {
    string str;
    cin >> str;

    int k;
    cin >> k;

    cout << distinct(str, k);
    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

What if the question asks for **EXACTLY** `k` distinct characters? Compute `atMost(k) - atMost(k - 1)` for count, or track `mpp.size() == k` when updating `maxLen` for longest!

</details>

</details>

---

<p align="center">
  [← #042 Fruit Into Baskets (LC 904)](sw-fruit-into-baskets.md) &nbsp; · &nbsp; <a href="../../slidingWindow/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#044 Number of Substrings Containing All Three Characters (LC 1358) →](sw-substrings-containing-all-three.md)
</p>
