# #060 · KMP Pattern Matching & LPS Failure Function

> **[DSA 3D Atlas](../../README.md)** · **[Strings](../../string/README.md)** · **[Open in 3D Interactive Studio](../index.html#string-kmp-pattern-matching)** · **[C++ Source](../../string/kmp.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Strings & Recursion** | 🔴 Hard | `Prefix-Suffix Automaton (LPS Table)` | **O(n + m)** time · **O(m)** space |

<p align="center">
  <img src="../visuals/problems/string-kmp-pattern-matching.svg" alt="KMP Pattern Matching & LPS Failure Function — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Find all starting indices where `pattern` (length `m`) occurs inside `text` (length `n`) in guaranteed O(n + m) linear time without ever backing up `text` pointer `i`.

```text
Input:  pattern = "ABABAC" → LPS = [0, 0, 1, 2, 3, 0]
Output: Matches in O(n + m), zero text backtracking
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Linear string search → precompute `lps[j]` = length of longest **proper** prefix of `pat[0..j]` that is also a suffix. On mismatch at `j > 0`, jump `j = lps[j - 1]` instead of resetting `i`!

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

Text pointer `i` ONLY ever moves forward (`0 → n`); each fallback `j = lps[j - 1]` strictly decreases `j`, so total fallbacks ≤ total increments (`<= n`).

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

After recording a full match (`j == m`), set `j = lps[j - 1]` (NOT `j = 0`) so overlapping matches like `"ABA"` in `"ABABA"` are both found!

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

The LPS array remembers how much of the pattern you've ALREADY matched as a valid prefix, letting you slide the pattern forward in one snap without re-reading text characters.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Restart pattern at `j=0` & back up text `i` on mismatch → `O(n · m)` |
| **2. Key Leap** | Precompute LPS border table so `j = lps[j-1]` without ever rewinding `i` |
| **3. Optimal** | **KMP Prefix Automaton → `O(n + m)` / `O(m)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **Build LPS** | `pat="ABABAC" → [0,0,1,2,3,0]` | "ABABA" has border "ABA" (len 3) |
| **Mismatch j=5** | `text!='C' → j = lps[4] = 3` | Keep matched prefix "ABA"! |
| **Match j==m** | `emit (i - m), j = lps[m-1]` | Zero backup of text pointer i |

### Complexity Analysis

- **Time Complexity:** `O(n + m)`
- **Space Complexity:** `O(m)`

### Verified C++ Implementation ([`string/kmp.cpp`](../../string/kmp.cpp))

```cpp
// Pattern: A B A B A C
// LPS:     0 0 1 2 3 0
#include<bits/stdc++.h>
using namespace std;

vector<int> computeLPS(string pattern) {
    int m=pattern.size();
    vector<int> lps(m, 0);
    int len = 0;
    int j = 1;
    while (j < m) {

        if (pattern[j]==pattern[len]) {
            len++;
            lps[j] = len;
            j++;
        }
        else {
            if (len != 0) {
                len = lps[len - 1];
            }
            else {
                lps[j] = 0;
                j++;
            }
        }
    }

    return lps;
}

vector<int> KMP(string text, string pattern){
    vector<int>matches;
    if(pattern.empty()) return matches;
      vector<int>lps=computeLPS(pattern);
    int i=0;
    int j=0;
    while(i<text.size()){
        if(text[i]==pattern[j]){
            i++;
            j++;
        }
        if(j==pattern.size())
        {
          matches.push_back(i-j);
          j=lps[j-1];  
        }else if(i<text.size()&& text[i]!=pattern[j]){
            if(j!=0){
                j=lps[j-1];
            }else{
                i++;
            }
        }
    }
    return matches;
}
int main(){
     string text = "ABABDABACDABABCABAB";
    string pattern = "ABABCABAB";

    vector<int> matches = KMP(text, pattern);

    for (int pos : matches) {
        cout << "Pattern found at index: " << pos << "\n";
    }
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

Why is the while-loop inside `computeLPS` still O(m)? Because `len` increases at most once per `j++` (`<= m` times total), and every fallback decreases `len` by at least 1!

</details>

</details>

---

<p align="center">
  [← #059 Prim's Minimum Spanning Tree (MST)](graph-prims-mst.md) &nbsp; · &nbsp; <a href="../../string/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#061 Head vs Tail Recursion & Backtracking Order →](rec-basic-recursion-backtracking.md)
</p>
