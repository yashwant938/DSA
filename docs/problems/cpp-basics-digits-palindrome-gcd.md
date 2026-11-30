# #091 · Math Basics: Digit Count, Reverse, Palindrome & Euclidean GCD

> **[DSA 3D Atlas](../../README.md)** · **[C++ Math & Hashing Basics](../../Basics/README.md)** · **[Open in 3D Interactive Studio](../index.html#cpp-basics-digits-palindrome-gcd)** · **[C++ Source](../../Basics/basics.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Bit Manipulation & C++ Systems** | 🟢 Easy | `Base-10 Digit Peeling + Euclidean Modulo Reduction` | **O(log n)** time · **O(1) iterative / O(log n) recursive** space |

<p align="center">
  <img src="../visuals/problems/cpp-basics-digits-palindrome-gcd.svg" alt="Math Basics: Digit Count, Reverse, Palindrome & Euclidean GCD — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Implement four foundational integer routines: count digits, reverse an integer, test numeric palindrome, and compute `gcd(a, b)` via Euclid's algorithm.

```text
Input:  n = 12321 (palindrome?), gcd(48, 18)
Output: Palindrome = true; gcd(48, 18) = 6
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Digit loop: `dig = n % 10; rev = rev * 10 + dig; n /= 10`. GCD: `gcd(a, b) = gcd(b, a % b)` until `b == 0` (O(log min(a, b)))!

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

Modulo Euclid shrinks the larger number by at least half every 2 steps (Fibonacci worst case), giving `O(log φ(min(a,b)))`.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Original `GCDD` omitted `return` on recursive calls (UB — fixed!) and used subtraction (`n1 - n2`) which is O(max(a,b)) on `(10^9, 1)` — upgraded to `%`! For reverse-int, watch 32-bit overflow.

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Subtracting `b` repeatedly from `a` is literally `a % b` — one modulo leaps straight through all repeated subtractions in O(1).

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Subtraction Euclid `gcd(a-b, b)` → `O(max(a,b))` TLE on `(10⁹, 1)` |
| **2. Key Leap** | Replace repeated subtraction with modulo `gcd(b, a % b)` |
| **3. Optimal** | **Modulo Euclidean GCD → `O(log min(a,b))` / `O(1)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **gcd(48, 18)** | `48 % 18 = 12 → gcd(18, 12)` | Remainder shrinks fast |
| **gcd(18, 12)** | `18 % 12 = 6 → gcd(12, 6)` | Next remainder |
| **gcd(12, 6)** | `12 % 6 = 0 → return 6` | LCM = (a / gcd) * b |

### Complexity Analysis

- **Time Complexity:** `O(log n)`
- **Space Complexity:** `O(1) iterative / O(log n) recursive`

### Verified C++ Implementation ([`Basics/basics.cpp`](../../Basics/basics.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;
void cntdigit(int n){
    int cnt=0;
    while(n>0){
        cnt++;
        n/=10;
    }
    cout<<"count is="<<cnt;
}
void revreeseNumber(int n){
    int rev=0,dig=0;
    while(n>0){
        dig=n%10;
        rev=rev*10+dig;
        n/=10;
    }
    cout<<"reverse of the number is:-"<<rev;
}
void palindrome(int n){
        int rev=0,dig=0;
        int temp=n;
    while(n>0){
        dig=n%10;
        rev=rev*10+dig;
        n/=10;
    }
    if(rev==temp){
        cout<<"Palindrome"<<endl;
    }else{
        cout<<"No Plaindrome"<<endl;
    }
}
int GCDD(int n1, int n2){
    if(n1==0)   return n2;
    if(n2==0)   return n1;
    if(n1>n2)   return GCDD(n1%n2,n2);
    else        return GCDD(n1,n2%n1);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    // cntdigit(n);
    // revreeseNumber(n);
    // palindrome(n);
    int n2=10;
    
    cout<<"GCD is="<<GCDD(n,n2);
   
    
    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

How do you compute `lcm(a, b)` without overflowing `a * b`? Divide BEFORE multiplying: `(a / gcd(a, b)) * b`!

</details>

</details>

---

<p align="center">
  [← #090 LC 3947 · Maximum Number of Sale Items (II)](lc-3947-max-sale-items-ii.md) &nbsp; · &nbsp; <a href="../../Basics/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#092 Frequency Hashing with unordered_map →](cpp-basics-frequency-hashing.md)
</p>
