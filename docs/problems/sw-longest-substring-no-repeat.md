# #040 · Longest Substring Without Repeating Characters (LC 3)

> **[DSA 3D Atlas](../../README.md)** · **[Sliding Window](../../slidingWindow/README.md)** · **[Open in 3D Interactive Studio](../index.html#sw-longest-substring-no-repeat)** · **[C++ Source](../../slidingWindow/longestsusbtringwithoutrepeating.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Sliding Window** | 🟡 Medium | `Jump-Pointer Sliding Window + Last-Seen Table` | **O(n)** time · **O(1) (256-slot ASCII table)** space |

<p align="center">
  <img src="../visuals/problems/sw-longest-substring-no-repeat.svg" alt="Longest Substring Without Repeating Characters (LC 3) — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Given a string `s`, find the length of the longest substring with all unique characters.

```text
Input:  s = "cadbzabcd"
Output: 5 ("cadbz" or "zabcd")
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

No repeating characters → store `lastSeen[256]` (init `-1`). When `s[r]` repeats inside `[l..r]`, **teleport** `l = lastSeen[c] + 1` in O(1)!

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

ONLY jump `l` forward if `lastSeen[c] >= l` — never let `l` move backward to a stale occurrence outside the window!

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Forgetting `if (hash[ch] >= left)` causes `left` to jump backward on characters seen long before the current window (classic LC 3 bug!).

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Jumping `left` straight past the conflicting twin skips intermediate invalid positions in a single step, guaranteeing strict O(n) with zero shrinking loops.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Check uniqueness of every substring → `O(n³)` |
| **2. Key Leap** | Store `lastSeen[256]` and teleport `L = lastSeen[c] + 1` on collision |
| **3. Optimal** | **Jump-pointer window → `O(n)` / `O(1)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **r=0..4** | `"cadbz" len=5` | All distinct! best=5 |
| **r=5 ('a')** | `lastSeen['a']=1 >= L(0)` | Jump L → 2 ("dbza") |
| **r=6..8** | `b→L=3, c,d → "zabcd"` | len=5 → answer = 5 |

### Complexity Analysis

- **Time Complexity:** `O(n)`
- **Space Complexity:** `O(1) (256-slot ASCII table)`

### Verified C++ Implementation ([`slidingWindow/longestsusbtringwithoutrepeating.cpp`](../../slidingWindow/longestsusbtringwithoutrepeating.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;

int checklongest(string str) {
    int hash[256];
    fill(hash, hash + 256, -1);

    int left = 0, right = 0;
    int maxlen = 0;

    while (right < str.size()) {

        unsigned char ch = str[right];

        if (hash[ch] != -1) {
            if (hash[ch] >= left) {
                left = hash[ch] + 1;
            }
        }

        int len = right - left + 1;
        maxlen = max(maxlen, len);

        hash[ch] = right;
        right++;
    }

    return maxlen;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string str;
    cin >> str;

    cout << checklongest(str);

    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

What happens on `"abba"` if you omit `lastSeen[c] >= left`? At the second `'a'`, `left` (which is at 2) would jump BACK to `0 + 1 = 1`, wrongly including both `'b'`s!

</details>

</details>

---

<p align="center">
  [← #039 Maximum Points You Can Obtain from Cards (LC 1423)](sw-max-points-from-cards.md) &nbsp; · &nbsp; <a href="../../slidingWindow/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#041 Max Consecutive Ones III (LC 1004) →](sw-max-consecutive-ones-iii.md)
</p>
