# #097 · 5 Ways to Create a std::thread in C++

> **[DSA 3D Atlas](../../README.md)** · **[C++ Multithreading & Concurrency](../../Threading/README.md)** · **[Open in 3D Interactive Studio](../index.html#cpp-threading-5-creation-ways)** · **[C++ Source](../../Threading/methodesforthread.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Bit Manipulation & C++ Systems** | 🟢 Easy | `Callable Targets (Fn Ptr, Lambda, Functor, Member, Static)` | **O(1) dispatch** time · **O(1) callable capture** space |

<p align="center">
  <img src="../visuals/problems/cpp-threading-5-creation-ways.svg" alt="5 Ways to Create a std::thread in C++ — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Recall all 5 callable idioms accepted by `std::thread`: (1) Function pointer, (2) Lambda expression, (3) Functor (`operator()`), (4) Non-static member function (`&Class::fn, &obj, args`), and (5) Static member function (`&Class::fn`).

```text
Input:  thread(&Task::run, &obj, 100)
Output: Invokes obj.run(100) on worker thread
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Remember the 5 C++ thread callables: **FLFMS** → **F**unction pointer, **L**ambda, **F**unctor, **M**ember fn (needs `&obj`!), **S**tatic member fn (no `&obj`).

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

Arguments passed to `std::thread` are **copied by value** by default; to pass a reference, you MUST wrap it in `std::ref(x)`!

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Most Vexing Parse trap! `thread t(Task());` declares a FUNCTION, not a thread — use uniform braces `thread t{Task{}};`! Also ensure `&obj` outlives the thread!

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

`std::thread` uses `std::invoke` under the hood, seamlessly supporting any callable — once you remember `&obj` for non-static members and `std::ref` for references.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Restricting threading only to global free functions |
| **2. Key Leap** | Use `std::invoke` support across FnPtr, Lambda, Functor, `&Cls::mem` & Static |
| **3. Optimal** | **5 C++ callable idioms + `std::ref` → `O(1)` dispatch** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **1 & 2** | `thread(task, 10) | thread([](){...})` | Free fn & Lambda |
| **3** | `thread{Task{}}` | Functor braces avoid vexing parse |
| **4 & 5** | `(&Task::run, &obj, 100) vs (&Task::staticRun)` | Member needs receiver object |

### Complexity Analysis

- **Time Complexity:** `O(1) dispatch`
- **Space Complexity:** `O(1) callable capture`

### Verified C++ Implementation ([`Threading/methodesforthread.cpp`](../../Threading/methodesforthread.cpp))

```cpp
#include<bits/stdc++.h>

using namespace std;
void task(int x) {
    cout << "Value: " << x << endl;
}

int main() {
    thread t1(task, 10);
    t1.join();
}



/// using lambda

/*
int main() {
    thread t1([]() {
        cout << "Hello from Lambda\n";
    });

    t1.join();
}
*/
//using functor

/*

class Task {
public:
    void operator()() {
        cout << "Hello from Functor\n";
    }
};

int main() {
    thread t1{Task{}};
    t1.join();
}
    */

    // using class member funciton

/*

class Task {
public:
    void run(int x) {
        cout << "Value: " << x << endl;
    }
};

int main() {
    Task obj;

    thread t1(&Task::run, &obj, 100);
    t1.join();
}
*/


//using static mmemeber

/*
class Task {
public:
    static void run() {
        cout << "Static function\n";
    }
};

int main() {
    thread t1(&Task::run);
    t1.join();
}


*/
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

Why does `void inc(int& x)` fail to compile with `thread t(inc, val)`? Because `std::thread` decays/copies arguments into thread storage — fix with `thread t(inc, std::ref(val))`!

</details>

</details>

---

<p align="center">
  [← #096 C++ std::thread Basics & Parallel Partitioning](cpp-threading-parallel-basics.md) &nbsp; · &nbsp; <a href="../../Threading/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#098 Mutex & Protecting a Critical Section (Race Condition Fix) →](cpp-threading-mutex-critical-section.md)
</p>
