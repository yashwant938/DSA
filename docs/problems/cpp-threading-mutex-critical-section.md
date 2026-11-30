# #098 · Mutex & Protecting a Critical Section (Race Condition Fix)

> **[DSA 3D Atlas](../../README.md)** · **[C++ Multithreading & Concurrency](../../Threading/README.md)** · **[Open in 3D Interactive Studio](../index.html#cpp-threading-mutex-critical-section)** · **[C++ Source](../../Threading/mutex.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Bit Manipulation & C++ Systems** | 🟡 Medium | `Mutual Exclusion Lock Around Shared State` | **O(N) serialized critical section** time · **O(1)** space |

<p align="center">
  <img src="../visuals/problems/cpp-threading-mutex-critical-section.svg" alt="Mutex & Protecting a Critical Section (Race Condition Fix) — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Two threads each increment a shared global `counter` 100,000 times. Prevent lost updates (data race) so the final value is guaranteed to be `200,000`.

```text
Input:  2 threads × 100,000 increments on shared counter
Output: Counter: 200000 (deterministic)
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

`counter++` is NOT atomic (Load → Add → Store) → wrap the critical section in `std::mutex` (best via RAII `std::lock_guard<mutex> lk(mtx);`) or use `std::atomic<int>`!

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

At most ONE thread holds `mtx` at any instant; all other threads calling `mtx.lock()` block until `mtx.unlock()` happens.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Calling raw `mtx.lock()` / `mtx.unlock()` risks **permanent deadlock** if an exception is thrown before `unlock()`! Always prefer RAII `lock_guard` / `scoped_lock` in production.

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Without a lock, two threads read the same old `counter`, both add 1, and overwrite each other — silently losing thousands of increments. A mutex serializes the read-modify-write.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Unsynchronized `counter++` causes silent data-race lost updates |
| **2. Key Leap** | Wrap shared mutation in RAII `std::lock_guard<std::mutex>` (exception-safe!) |
| **3. Optimal** | **RAII mutex critical section → 100% deterministic** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **Without lock** | `T1 & T2 both read 42 → both write 43` | Lost update! Counter < 200k |
| **T1 locks mtx** | `T1: 42→43, unlocks | T2 waits` | Gate closed to T2 |
| **T2 locks mtx** | `T2: 43→44, unlocks` | Exact final counter = 200,000 |

### Complexity Analysis

- **Time Complexity:** `O(N) serialized critical section`
- **Space Complexity:** `O(1)`

### Verified C++ Implementation ([`Threading/mutex.cpp`](../../Threading/mutex.cpp))

```cpp
#include <iostream>
#include <thread>
#include <mutex>
#include <chrono>
using namespace std;

// Exception-safe critical section using RAII std::lock_guard<std::mutex>.
// Guarantees deterministic counter == 200000 with zero lost updates or leaked locks.
int counter = 0;
mutex mtx;

void increment() {
    for (int i = 0; i < 100000; i++) {
        lock_guard<mutex> guard(mtx);
        counter++;
    }
}

int main() {
    auto startTime = chrono::high_resolution_clock::now();

    thread t1(increment);
    thread t2(increment);
    t1.join();
    t2.join();

    auto endTime = chrono::high_resolution_clock::now();
    auto duration = chrono::duration_cast<chrono::microseconds>(endTime - startTime);

    cout << "Counter: " << counter << '\n';
    cout << "Time: " << duration.count() << " us\n";
    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

How do you make this 10× faster without `std::atomic`? Accumulate into a thread-local `int local = 0;` inside the loop and lock `mtx` ONLY ONCE at the end to do `counter += local`!

</details>

</details>

---

<p align="center">
  [← #097 5 Ways to Create a std::thread in C++](cpp-threading-5-creation-ways.md) &nbsp; · &nbsp; <a href="../../Threading/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#099 Non-Blocking Synchronization with mutex::try_lock() →](cpp-threading-try-lock.md)
</p>
