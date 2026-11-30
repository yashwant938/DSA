# #099 · Non-Blocking Synchronization with mutex::try_lock()

> **[DSA 3D Atlas](../../README.md)** · **[C++ Multithreading & Concurrency](../../Threading/README.md)** · **[Open in 3D Interactive Studio](../index.html#cpp-threading-try-lock)** · **[C++ Source](../../Threading/trylock.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Bit Manipulation & C++ Systems** | 🟡 Medium | `Non-Blocking Lock Attempt & Fallback` | **O(1) non-blocking probe** time · **O(1)** space |

<p align="center">
  <img src="../visuals/problems/cpp-threading-try-lock.svg" alt="Non-Blocking Synchronization with mutex::try_lock() — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Demonstrate how a thread can attempt to acquire a mutex WITHOUT blocking indefinitely using `mtx.try_lock()`, taking an alternate path if the lock is already busy.

```text
Input:  t1 holds mtx for 2s; t2 calls mtx.try_lock()
Output: t1 acquires lock; t2 immediately returns false & logs failure
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Never want a thread to stall waiting on a busy lock → `if (mtx.try_lock()) { ... mtx.unlock(); } else { fallback(); }`!

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

`try_lock()` ALWAYS returns immediately: `true` if acquired (caller MUST unlock!), `false` if busy (do NOT unlock!).

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Unlocking a mutex when `try_lock()` returned `false` is **Undefined Behavior**! Also beware busy-spin loops (`while (!mtx.try_lock()) {}`) burning 100% CPU.

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Unlike `lock()` which puts the thread to sleep until the gate opens, `try_lock()` checks the latch once and immediately walks away to do other work if it's locked.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Blocking `mtx.lock()` stalls thread for full 2s critical section |
| **2. Key Leap** | Probe latch via `mtx.try_lock()` and execute non-blocking fallback if busy |
| **3. Optimal** | **Non-blocking `try_lock` → `O(1)` immediate return** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **T1 calls try_lock** | `returns true → enters 2s work` | T1 owns mtx |
| **T2 calls try_lock** | `returns false immediately!` | No stall; runs else branch |
| **T1 finishes** | `mtx.unlock()` | Gate returns to FREE |

### Complexity Analysis

- **Time Complexity:** `O(1) non-blocking probe`
- **Space Complexity:** `O(1)`

### Verified C++ Implementation ([`Threading/trylock.cpp`](../../Threading/trylock.cpp))

```cpp
#include <iostream>
#include <thread>
#include <mutex>
using namespace std;

mutex mtx;

void task(int id) {
    if (mtx.try_lock()) {
        cout << "Thread " << id << " acquired lock\n";

        this_thread::sleep_for(chrono::seconds(2));

        cout << "Thread " << id << " releasing lock\n";
        mtx.unlock();
    }
    else {
        cout << "Thread " << id << " failed to acquire lock\n";
    }
}

int main() {
    thread t1(task, 1);
    thread t2(task, 2);

    t1.join();
    t2.join();

    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

What is a 'spurious failure' of `try_lock()` in the C++ standard? Even if a mutex is unlocked, `try_lock()` is legally permitted to fail occasionally (due to hardware LL/SC cache contention) — so don't assume `false` proves contention!

</details>

</details>

---

<p align="center">
  [← #098 Mutex & Protecting a Critical Section (Race Condition Fix)](cpp-threading-mutex-critical-section.md) &nbsp; · &nbsp; <a href="../../Threading/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#100 All 7 C++ Try-Lock Variants (unique, std::try_lock, timed, shared, recursive) →](cpp-threading-7-try-lock-variants.md)
</p>
