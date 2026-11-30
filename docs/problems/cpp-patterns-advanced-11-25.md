# #095 · Advanced Patterns 11–25 (Mirrors, Butterflies, Concentric & Pascal)

> **[DSA 3D Atlas](../../README.md)** · **[Nested Loop & Coordinate Patterns](../../Patterns/README.md)** · **[Open in 3D Interactive Studio](../index.html#cpp-patterns-advanced-11-25)** · **[C++ Source](../../Patterns/AdvancePattern.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Bit Manipulation & C++ Systems** | 🟢 Easy | `Parity Checker, Mirror Gaps & Distance-to-Border` | **O(n²)** time · **O(1)** space |

<p align="center">
  <img src="../visuals/problems/cpp-patterns-advanced-11-25.svg" alt="Advanced Patterns 11–25 (Mirrors, Butterflies, Concentric & Pascal) — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Construct advanced 2D grid patterns: alternating binary triangle `(i+j)%2`, number crown, palindrome alphabet pyramid, butterfly, concentric number square (`n - min(top, left, bottom, right)`), hollow shapes, and Pascal's Triangle.

```text
Input:  Concentric Square (Pattern 22) & Pascal's Triangle (Pattern 25)
Output: Cell(i,j) = n - min({i, j, 2n-2-i, 2n-2-j})
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Three powerhouse tricks: Checkerboard → `(i + j) % 2`; Butterfly/Crown → `2*(n - i)` center gap; Concentric Layers → `min` distance to all 4 walls; Pascal Row → `val = val * (i - j) / (j + 1)`!

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

In the concentric square, every cell's layer depth equals its Manhattan distance to the nearest edge: `min({top, left, bottom, right})`.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

In Pascal's Triangle, compute `val = val * (i - j) / (j + 1)` (multiply BEFORE divide!) so integer division stays exact.

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Thinking geometrically in terms of distance-to-boundary turns ugly nested conditionals into a single crisp formula.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Separate `if/else` walls for every quadrant of concentric grid |
| **2. Key Leap** | Compute cell height directly from `min(top, left, bottom, right)` border distance |
| **3. Optimal** | **Distance-to-wall formula → `O(n²)` / `O(1)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **Ring 0 (border)** | `minDist = 0 → value = n` | Outer rim |
| **Ring 1** | `minDist = 1 → value = n - 1` | Middle rim |
| **Center** | `minDist = n - 1 → value = 1` | Bullseye core |

### Complexity Analysis

- **Time Complexity:** `O(n²)`
- **Space Complexity:** `O(1)`

### Verified C++ Implementation ([`Patterns/AdvancePattern.cpp`](../../Patterns/AdvancePattern.cpp))

> Full file: [`Patterns/AdvancePattern.cpp`](../../Patterns/AdvancePattern.cpp)

```cpp
#include <bits/stdc++.h>
using namespace std;

/*
Pattern 11
1
01
101
0101
*/
void pattern11(int n) {
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            if ((i + j) % 2 == 0)
                cout << 1;
            else
                cout << 0;
        }
        cout << endl;
    }
}

/*
Pattern 12
1      1
12    21
123  321
12344321
*/
void pattern12(int n) {
    for (int i = 1; i <= n; i++) {

        // Numbers
        for (int j = 1; j <= i; j++)
            cout << j;

        // Spaces
        for (int j = 1; j <= 2 * (n - i); j++)
            cout << " ";

        // Numbers
        for (int j = i; j >= 1; j--)
            cout << j;

        cout << endl;
    }
}

/*
Pattern 13
1
2 3
4 5 6
7 8 9 10
*/
void pattern13(int n) {
    int num = 1;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            cout << num << " ";
            num++;
        }
        cout << endl;
    }
}

/*
Pattern 14
A
AB
ABC
ABCD
*/
void pattern14(int n) {
    for (int i = 0; i < n; i++) {
        for (char ch = 'A'; ch <= 'A' + i; ch++) {
            cout << ch;
        }
        cout << endl;
    }
}

/*
Pattern 15
ABCD
ABC
AB
A
*/
void pattern15(int n) {
    for (int i = 0; i < n; i++) {
        for (char ch = 'A'; ch <= 'A' + n - i - 1; ch++) {
            cout << ch;
        }
        cout << endl;
    }
}

/*
Pattern 16
A
BB
CCC
DDDD
*/
void pattern16(int n) {
    for (int i = 0; i < n; i++) {
        char ch = 'A' + i;

        for (int j = 0; j <= i; j++) {
            cout << ch;
        }

        cout << endl;
    }
}

/*
Pattern 17

   A
  ABA
 ABCBA
ABCDCBA
*/
void pattern17(int n) {

    for (int i = 0; i < n; i++) {

        // Spaces
        for (int j = 0; j < n - i - 1; j++)
            cout << " ";

        // Increasing characters
        char ch = 'A';

        for (int j = 0; j <= i; j++) {
            cout << ch;
            ch++;
        }

        // Decreasing characters
        ch -= 2;

        for (int j = 0; j < i; j++) {
            cout << ch;
            ch--;
        }

        cout << endl;
    }
}

/*
Pattern 18
D
CD
BCD
ABCD
*/
void pattern18(int n) {
    for (int i = 0; i < n; i++) {

        for (char ch = 'A' + n - i - 1;
             ch <= 'A' + n - 1;
             ch++) {

            cout << ch;
        }

        cout << endl;
    }
}

/*
Pattern 19

********
***  ***
**    **
*      *
*      *
**    **
***  ***
********
*/
void pattern19(int n) {

    // Upper half
    for (int i = 0; i < n; i++) {

        // Stars
        for (int j = 0; j < n - i; j++)
            cout << "*";

        // Spaces
        for (int j = 0; j < 2 * i; j++)
            cout << " ";

        // Stars
        for (int j = 0; j < n - i; j++)
            cout << "*";

        cout << endl;
    }

    // Lower half
    for (int i = 0; i < n; i++) {

        // Stars
        for (int j = 0; j <= i; j++)
            cout << "*";

        // Spaces
        for (int j = 0; j < 2 * (n - i - 1); j++)
            cout << " ";

        // Stars
        for (int j = 0; j <= i; j++)
            cout << "*";

        cout << endl;
    }
}

/*
Pattern 20

*      *
**    **
***  ***
********
***  ***
**    **
*      *
*/
void pattern20(int n) {

    int spaces = 2 * n - 2;

    for (int i = 1; i <= 2 * n - 1; i++) {

        int stars = i;

        if (i > n)
            stars = 2 * n - i;

        // Stars
        for (int j = 1; j <= stars; j++)
            cout << "*";

        // Spaces
        for (int j = 1; j <= spaces; j++)
            cout << " ";

        // Stars
        for (int j = 1; j <= stars; j++)
            cout << "*";

        cout << endl;

        if (i < n)
            spaces -= 2;
        else
            spaces += 2;
    }
}

/*
Pattern 21

****
*  *
*  *
****
*/
void pattern21(int n) {

    for (int i = 0; i < n; i++) {

        for (int j = 0; j < n; j++) {

            if (i == 0 ||
                j == 0 ||
                i == n - 1 ||
                j == n - 1) {

                cout << "*";
            }
            else {
                cout << " ";
            }
        }

        cout << endl;
    }
}

/*
Pattern 22

4444444
4333334
4322234
4321234
4322234
4333334
4444444
*/
void pattern22(int n) {

    int size = 2 * n - 1;

    for (int i = 0; i < size; i++) {

        for (int j = 0; j < size; j++) {

            int top = i;
            int left = j;
            int right = size - 1 - j;
            int bottom = size - 1 - i;

            int minDistance = min(
                min(top, bottom),
                min(left, right)
            );

            cout << n - minDistance;
        }

        cout << endl;
    }
}

/* =====================================================
   EXTRA PATTERNS
   ===================
// ... [Full 880+ line reference in STL/basics.cpp] ...
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

What is the exact formula for cell `(i, j)` in a `(2n-1) × (2n-1)` concentric number square? `n - min({i, j, (2*n - 2) - i, (2*n - 2) - j})`!

</details>

</details>

---

<p align="center">
  [← #094 Nested Loop Patterns 1–10 (Pyramids & Diamonds)](cpp-patterns-basic-10.md) &nbsp; · &nbsp; <a href="../../Patterns/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#096 C++ std::thread Basics & Parallel Partitioning →](cpp-threading-parallel-basics.md)
</p>
