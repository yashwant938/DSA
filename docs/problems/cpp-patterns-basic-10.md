# #094 · Nested Loop Patterns 1–10 (Pyramids & Diamonds)

> **[DSA 3D Atlas](../../README.md)** · **[Nested Loop & Coordinate Patterns](../../Patterns/README.md)** · **[Open in 3D Interactive Studio](../index.html#cpp-patterns-basic-10)** · **[C++ Source](../../Patterns/10Paterns.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Bit Manipulation & C++ Systems** | 🟢 Easy | `Outer Row → Inner (Spaces, Symbols, Symmetry) Formula` | **O(n²)** time · **O(1)** space |

<p align="center">
  <img src="../visuals/problems/cpp-patterns-basic-10.svg" alt="Nested Loop Patterns 1–10 (Pyramids & Diamonds) — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Derive the exact inner-loop bounds for classic row-column ASCII structures: squares, triangles, inverted triangles, centered pyramids (`2i + 1` stars), diamonds, and half-diamonds (`2n - 1` rows).

```text
Input:  n = 4 (Pattern 7 Centered Pyramid)
Output: Row i: (n - i - 1) spaces, (2i + 1) stars
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Never memorize loops — follow Striver's 4-Step Pattern Recipe: (1) count outer rows, (2) express columns as a function of `i`, (3) print inside inner loop, (4) exploit vertical symmetry (`if (i > n) stars = 2*n - i`)!

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

Centered pyramid row `i` (`0..n-1`) ALWAYS has `n - 1 - i` leading spaces and `2*i + 1` stars (total width `2n - 1`).

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Off-by-one between 0-indexed (`i = 0..n-1`) and 1-indexed (`i = 1..n`) formulas! Pick 0-indexed consistently.

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Pattern drills train instant mental mapping from `(row, col)` coordinates to loop invariants — the same muscle used in 2D DP tables and matrix traversals.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Hardcoding string lines or nested conditionals |
| **2. Key Leap** | Express `spaces(i)` and `symbols(i)` directly as linear formulas of row `i` |
| **3. Optimal** | **Row-indexed coordinate math → `O(n²)` / `O(1)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **i = 0** | `3 spaces, 1 star` | Apex * |
| **i = 1** | `2 spaces, 3 stars` | *** |
| **i = 2, 3** | `1 sp / 5 stars → 0 sp / 7 stars` | Full 4-row pyramid |

### Complexity Analysis

- **Time Complexity:** `O(n²)`
- **Space Complexity:** `O(1)`

### Verified C++ Implementation ([`Patterns/10Paterns.cpp`](../../Patterns/10Paterns.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;

/*
Pattern 1
****
****
****
****
*/
void pattern1(int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << "*";
        }
        cout << endl;
    }
}

/*
Pattern 2
*
**
***
****
*/
void pattern2(int n) {
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            cout << "*";
        }
        cout << endl;
    }
}

/*
Pattern 3
1
12
123
1234
*/
void pattern3(int n) {
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            cout << j;
        }
        cout << endl;
    }
}

/*
Pattern 4
1
22
333
4444
*/
void pattern4(int n) {
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            cout << i;
        }
        cout << endl;
    }
}

/*
Pattern 5
****
***
**
*
*/
void pattern5(int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n - i; j++) {
            cout << "*";
        }
        cout << endl;
    }
}

/*
Pattern 6
1234
123
12
1
*/
void pattern6(int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 1; j <= n - i; j++) {
            cout << j;
        }
        cout << endl;
    }
}

/*
Pattern 7
   *
  ***
 *****
*******
*/
void pattern7(int n) {
    for (int i = 0; i < n; i++) {

        // Spaces
        for (int j = 0; j < n - i - 1; j++) {
            cout << " ";
        }

        // Stars
        for (int j = 0; j < 2 * i + 1; j++) {
            cout << "*";
        }

        // Spaces (optional while printing)
        for (int j = 0; j < n - i - 1; j++) {
            cout << " ";
        }

        cout << endl;
    }
}

/*
Pattern 8
*******
 *****
  ***
   *
*/
void pattern8(int n) {
    for (int i = 0; i < n; i++) {

        // Spaces
        for (int j = 0; j < i; j++) {
            cout << " ";
        }

        // Stars
        for (int j = 0; j < 2 * n - (2 * i + 1); j++) {
            cout << "*";
        }

        // Spaces (optional)
        for (int j = 0; j < i; j++) {
            cout << " ";
        }

        cout << endl;
    }
}

/*
Pattern 9
   *
  ***
 *****
*******
*******
 *****
  ***
   *
*/
void pattern9(int n) {
    pattern7(n);
    pattern8(n);
}

/*
Pattern 10
*
**
***
****
***
**
*
*/
void pattern10(int n) {

    // Total rows = 2*n - 1
    for (int i = 1; i <= 2 * n - 1; i++) {

        int stars = i;

        if (i > n) {
            stars = 2 * n - i;
        }

        for (int j = 1; j <= stars; j++) {
            cout << "*";
        }

        cout << endl;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n = 4;

    // pattern1(n);
    // pattern2(n);
    // pattern3(n);
    // pattern4(n);
    // pattern5(n);
    // pattern6(n);
    // pattern7(n);
    // pattern8(n);
    // pattern9(n);
    pattern10(n);

    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

How do you invert Pattern 7 into Pattern 8? Change spaces to `i` and stars to `2*n - (2*i + 1)`!

</details>

</details>

---

<p align="center">
  [← #093 C++ STL Complete Reference (35 Containers & Algorithms)](cpp-stl-mastery-reference.md) &nbsp; · &nbsp; <a href="../../Patterns/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#095 Advanced Patterns 11–25 (Mirrors, Butterflies, Concentric & Pascal) →](cpp-patterns-advanced-11-25.md)
</p>
