# #045 · Longest Repeating Character Replacement (LC 424)

> **[DSA 3D Atlas](../../README.md)** · **[Sliding Window](../../slidingWindow/README.md)** · **[Open in 3D Interactive Studio](../index.html#sw-longest-repeating-char-replacement)** · **[C++ Source](../../slidingWindow/8longestrepeatingcharreplacenment.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Sliding Window** | 🟡 Medium | `Dominant-Frequency Budget Window` | **O(n)** time · **O(1) (26-slot array)** space |

<p align="center">
  <img src="../visuals/problems/sw-longest-repeating-char-replacement.svg" alt="Longest Repeating Character Replacement (LC 424) — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Given an uppercase string `s` and integer `k`, you may replace at most `k` characters with any letter. Find the longest all-same-letter substring you can make.

```text
Input:  s = "AABABBA", k = 1
Output: 4 ("AABA" → "AAAA" or "ABBA" → "BBBB")
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Uniform substring after `≤ k` edits → replacements needed in a window = `windowLen - maxFreq`! Keep `(r - l + 1) - maxFreq <= k`.

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

You don't even need to shrink/recompute `maxFreq` on `left++` if using an `if`-shrink — only a strictly larger `maxFreq` can ever beat `maxLen`!

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Recomputing `maxFreq` over 26 letters works (O(26n)), OR skip the 26-loop with `if ((r-l+1) - maxFreq > k)` for pure O(n)!

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

In any window, keep the single most frequent letter untouched and repaint every other letter; that costs exactly `len - maxFreq` edits.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Test every substring & recompute `maxFreq` → `O(26·n²)` |
| **2. Key Leap** | Window valid iff `len - maxFreq <= k`; keep monotonic high-water `maxFreq` |
| **3. Optimal** | **Dominant-freq O(n) window → `O(n)` / `O(1)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **r=0..3 (AABA)** | `len=4, maxFreq=3, edits=1≤1` | Valid! best=4 |
| **r=4 (AABAB)** | `len=5, maxFreq=3, edits=2>1` | Shrink L → ABAB (edits=2→BAB) |
| **r=5 (ABBA)** | `len=4, maxFreq=2..3` | Max length stays 4 |

### Complexity Analysis

- **Time Complexity:** `O(n)`
- **Space Complexity:** `O(1) (26-slot array)`

### Verified C++ Implementation ([`slidingWindow/8longestrepeatingcharreplacenment.cpp`](../../slidingWindow/8longestrepeatingcharreplacenment.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;

// LeetCode 424: Longest Repeating Character Replacement
// Optimal O(n) time, O(1) space (26-slot array).
// High-water invariant: never need to shrink below best length or recompute maxFreq.
int characterReplacement(const string& s, int k) {
    int freq[26] = {0};
    int left = 0, maxFreq = 0, maxLen = 0;

    for (int right = 0; right < static_cast<int>(s.size()); right++) {
        maxFreq = max(maxFreq, ++freq[s[right] - 'A']);

        if ((right - left + 1) - maxFreq > k) {
            freq[s[left] - 'A']--;
            left++;
        }
        maxLen = max(maxLen, right - left + 1);
    }
    return maxLen;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string str;
    int k;
    cin >> str >> k;
    cout << characterReplacement(str, k) << '\n';
    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

Why is it mathematically valid to NEVER decrement `maxFreq` when shrinking with `if`? Because `maxLen <= maxFreq + k`: a stale `maxFreq` can never produce a falsely longer valid window!

</details>

</details>

---

<p align="center">
  [← #044 Number of Substrings Containing All Three Characters (LC 1358)](sw-substrings-containing-all-three.md) &nbsp; · &nbsp; <a href="../../slidingWindow/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#046 Binary Subarrays With Sum (LC 930) →](sw-binary-subarrays-with-sum.md)
</p>
