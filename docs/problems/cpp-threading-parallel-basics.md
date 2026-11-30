# #096 · C++ std::thread Basics & Parallel Partitioning

> **[DSA 3D Atlas](../../README.md)** · **[C++ Multithreading & Concurrency](../../Threading/README.md)** · **[Open in 3D Interactive Studio](../index.html#cpp-threading-parallel-basics)** · **[C++ Source](../../Threading/1mutlithread.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Bit Manipulation & C++ Systems** | 🟡 Medium | `Fork-Join Parallel Worker Threads` | **O(N / P) wall-clock** time · **O(P) thread stacks** space |

<p align="center">
  <img src="../visuals/problems/cpp-threading-parallel-basics.svg" alt="C++ std::thread Basics & Parallel Partitioning — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Launch two concurrent `std::thread` workers (`findOdd` and `findEven`) over `[0..1,900,000]`, wait for both via `.join()`, and measure wall-clock speedup with `std::chrono::steady_clock`.

```text
Input:  th1(findOdd), th2(findEven) → th1.join(); th2.join()
Output: Both ranges scanned in parallel; elapsed µs printed
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Fork-Join concurrency → construct `std::thread t(fn, args...)` to launch immediately on OS thread, and ALWAYS call `t.join()` (or `t.detach()`) before `t` leaves scope!

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

If a joinable `std::thread` destructor runs without `join()` or `detach()`, C++ calls `std::terminate()` and crashes the entire process!

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Calling `th1.join()` BEFORE even creating `th2` accidentally serializes execution! Launch ALL threads first, THEN join ALL threads. (Also prefer `std::jthread` in C++20 for RAII auto-join.)

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Splitting independent CPU-bound work across hardware cores halves wall-clock latency while `steady_clock` gives monotonic timing immune to system clock adjustments.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Single-threaded sequential scan of odd + even → `O(N)` wall time |
| **2. Key Leap** | Fork 2 independent `std::thread` workers on separate cores, then `.join()` |
| **3. Optimal** | **Fork-Join parallel workers → `O(N / P)` wall time** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **Fork** | `Spawn th1 (Odd) & th2 (Even)` | Both run concurrently on cores |
| **Compute** | `th1: 950k odds | th2: 950k+1 evens` | Zero shared mutable state! |
| **Join** | `Main blocks until both finish` | Measure steady_clock Δt |

### Complexity Analysis

- **Time Complexity:** `O(N / P) wall-clock`
- **Space Complexity:** `O(P) thread stacks`

### Verified C++ Implementation ([`Threading/1mutlithread.cpp`](../../Threading/1mutlithread.cpp))

```cpp
#include <iostream>
#include <thread>
#include <chrono>
using namespace std;

void findOdd(int start, int end) {
    int count = 0;
    for (int i = start; i <= end; i++) {
        if (i % 2 != 0) count++;
    }
    cout << "Odd count: " << count << "\n";
}

void findEven(int start, int end) {
    int count = 0;
    for (int i = start; i <= end; i++) {
        if (i % 2 == 0) count++;
    }
    cout << "Even count: " << count << "\n";
}

int main() {
    int start = 0, end = 1900000;

    auto t1 = chrono::steady_clock::now();

    thread th1(findOdd, start, end);
    thread th2(findEven, start, end);

    th1.join();
    th2.join();

    auto t2 = chrono::steady_clock::now();

    auto time = chrono::duration_cast<chrono::microseconds>(t2 - t1);

    cout << "Time: " << time.count() << " us\n";
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

What happens if `th1` and `th2` both print to `std::cout` simultaneously? Characters can interleave (`Odd Even count: ...`) — synchronize shared I/O or return results via `std::promise`/`std::future`!

</details>

</details>

---

<p align="center">
  [← #095 Advanced Patterns 11–25 (Mirrors, Butterflies, Concentric & Pascal)](cpp-patterns-advanced-11-25.md) &nbsp; · &nbsp; <a href="../../Threading/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#097 5 Ways to Create a std::thread in C++ →](cpp-threading-5-creation-ways.md)
</p>
