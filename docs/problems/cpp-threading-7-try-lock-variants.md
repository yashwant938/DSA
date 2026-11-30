# #100 · All 7 C++ Try-Lock Variants (unique, std::try_lock, timed, shared, recursive)

> **[DSA 3D Atlas](../../README.md)** · **[C++ Multithreading & Concurrency](../../Threading/README.md)** · **[Open in 3D Interactive Studio](../index.html#cpp-threading-7-try-lock-variants)** · **[C++ Source](../../Threading/mutextrylock.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Bit Manipulation & C++ Systems** | 🔴 Hard | `C++17 Concurrency Lock Taxonomy` | **O(1) / bounded timeout** time · **O(1)** space |

<p align="center">
  <img src="../visuals/problems/cpp-threading-7-try-lock-variants.svg" alt="All 7 C++ Try-Lock Variants (unique, std::try_lock, timed, shared, recursive) — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Compare all 7 non-blocking & timed lock mechanisms in C++17: (1) `mutex::try_lock`, (2) `unique_lock` (`try_to_lock`/`defer_lock`), (3) `std::try_lock(a,b)` multi-lock, (4) `timed_mutex::try_lock_for`, (5) `try_lock_until`, (6) `shared_mutex::try_lock_shared` (RW lock), (7) `recursive_mutex::try_lock`.

```text
Input:  std::try_lock(a, b) with b held; shared_mutex with concurrent reader vs writer
Output: std::try_lock returns 1 (failed idx) & unlocks a; shared allows reader=true, writer=false
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Pick the exact C++ mutex flavor: Multi-lock deadlock-free → `std::try_lock` (returns `-1` on ALL success, or `0`-based index of first failure & auto-rolls back!); Bounded wait → `timed_mutex`; Many-readers/1-writer → `shared_mutex`; Re-entrant same thread → `recursive_mutex`.

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

`std::try_lock(m0, m1, ...)` is atomic in cleanup: if `m1` fails, it automatically calls `m0.unlock()` and returns `1`. On `shared_mutex`, multiple readers share concurrently while writers require exclusive access.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Remember `-1` means **SUCCESS** for `std::try_lock(a, b)` (counterintuitive — `0` means `a` failed, `1` means `b` failed!). For blocking multi-lock, prefer C++17 `std::scoped_lock lk(a, b);`.

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Every concurrency requirement (timeouts, read-heavy sharing, multi-resource locking, re-entrancy) has a purpose-built standard mutex — knowing which one prevents subtle deadlocks.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Locking `a.lock(); b.lock();` in opposing orders risks deadlock |
| **2. Key Leap** | Use atomic rollback `std::try_lock(a,b)`, `timed_mutex`, & `shared_mutex` RW gates |
| **3. Optimal** | **C++17 lock taxonomy → deadlock-free concurrency** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **1 & 2** | `mutex::try_lock & unique_lock(try_to_lock)` | RAII owns_lock() check |
| **3** | `std::try_lock(a,b) → 1 (b busy), rolls back a!` | -1 when both succeed |
| **4 & 5** | `timed_mutex: try_lock_for(40ms) / _until` | Bounded patience |
| **6 & 7** | `shared_mutex (R✓, W✗) & recursive_mutex (same-thread ✓)` | RW & re-entrant |

### Complexity Analysis

- **Time Complexity:** `O(1) / bounded timeout`
- **Space Complexity:** `O(1)`

### Verified C++ Implementation ([`Threading/mutextrylock.cpp`](../../Threading/mutextrylock.cpp))

```cpp
#include <iostream>
#include <thread>
#include <mutex>
#include <shared_mutex>
#include <chrono>
using namespace std;

int main() {
    cout << boolalpha;

    // 1. mutex::try_lock()
    mutex m;
    m.lock(); // Main thread owns mutex

    bool busy = false;
    thread t1([&]() {
        busy = m.try_lock();
        if (busy) m.unlock();
    });
    t1.join();

    m.unlock();
    bool free = m.try_lock();
    if (free) m.unlock();

    cout << "1. try_lock: busy=" << busy
         << " free=" << free << "\n";

    // 2. unique_lock + try_to_lock
    mutex u;
    u.lock();

    bool acquired = false;
    thread t2([&]() {
        unique_lock<mutex> lk(u, try_to_lock);
        acquired = lk.owns_lock();
    });
    t2.join();
    u.unlock();

    unique_lock<mutex> lk(u, defer_lock);
    bool deferred = lk.try_lock();
    if (deferred) lk.unlock();

    cout << "2. unique_lock: busy=" << acquired
         << " deferred=" << deferred << "\n";

    // 3. std::try_lock() with two mutexes
    mutex a, b;
    b.lock();

    int result = -2;
    thread t3([&]() {
        result = std::try_lock(a, b);
        if (result == -1) {
            a.unlock();
            b.unlock();
        }
    });
    t3.join();
    b.unlock();

    cout << "3. std::try_lock: failed index="
         << result << "\n";

    int both = std::try_lock(a, b);
    if (both == -1) {
        a.unlock();
        b.unlock();
    }
    cout << "   both free: " << both << "\n";

    // 4. timed_mutex::try_lock_for()
    timed_mutex tm;
    tm.lock();

    bool timed = false;
    long long waited = 0;

    thread t4([&]() {
        auto start = chrono::steady_clock::now();
        timed = tm.try_lock_for(chrono::milliseconds(40));
        waited = chrono::duration_cast<chrono::milliseconds>(
            chrono::steady_clock::now() - start
        ).count();
        if (timed) tm.unlock();
    });
    t4.join();
    tm.unlock();

    cout << "4. try_lock_for: " << timed
         << " waited=" << waited << "ms\n";

    // 5. timed_mutex::try_lock_until()
    bool until = tm.try_lock_until(
        chrono::steady_clock::now() +
        chrono::milliseconds(40)
    );
    if (until) tm.unlock();

    cout << "5. try_lock_until: " << until << "\n";

    // 6. shared_mutex::try_lock_shared()
    shared_mutex sm;
    sm.lock_shared();

    bool reader = false;
    thread t5([&]() {
        reader = sm.try_lock_shared();
        if (reader) sm.unlock_shared();
    });
    t5.join();

    bool writer = false;
    thread t6([&]() {
        writer = sm.try_lock();
        if (writer) sm.unlock();
    });
    t6.join();
    sm.unlock_shared();

    cout << "6. shared_mutex: reader=" << reader
         << " writer=" << writer << "\n";

    // 7. recursive_mutex::try_lock()
    recursive_mutex rm;
    rm.lock();

    bool again = rm.try_lock();
    if (again) rm.unlock();
    rm.unlock();

    cout << "7. recursive_mutex: " << again << "\n";
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

What does `std::try_lock(m0, m1, m2)` return when ALL three locks succeed vs when `m2` fails? Returns `-1` on total success; returns `2` (and auto-unlocks `m0` and `m1`) if `m2` fails!

</details>

</details>

---

<p align="center">
  [← #099 Non-Blocking Synchronization with mutex::try_lock()](cpp-threading-try-lock.md) &nbsp; · &nbsp; <a href="../../Threading/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; End of Vault
</p>
