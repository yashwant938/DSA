# #074 · LC 1606 · Find Servers That Handled Most Number of Requests

> **[DSA 3D Atlas](../../README.md)** · **[Daily LeetCode Arena](../../Daily%20leetcode/README.md)** · **[Open in 3D Interactive Studio](../index.html#lc-1606-busiest-servers)** · **[C++ Source](../../Daily%20leetcode/1606_find%20servers%20that%20handled%20most%20number%20iof%20request.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Daily LeetCode** | 🔴 Hard | `Dual Min-Heaps with Circular Next-Turn Key` | **O(n log k)** time · **O(k)** space |

<p align="center">
  <img src="../visuals/problems/lc-1606-busiest-servers.svg" alt="LC 1606 · Find Servers That Handled Most Number of Requests — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

`k` servers (`0..k-1`) receive request `i` at `arrival[i]` taking `load[i]` time. Request `i` prefers `(i % k)`, wrapping cyclically to the next free server (dropped if all busy). Return the busiest server(s).

```text
Input:  k=3, arrival=[1,2,3,4,5], load=[5,2,3,3,3]
Output: [1] (server 1 handles 2 requests)
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Release expired jobs + circularly pick smallest available `>= i % k` → keep a `busy` min-heap by `freeTime`, AND a `free` min-heap keyed by **next cyclic turn**: `i + ((x - i % k + k) % k)`!

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

Why does the clever turn-key `i + (x - i % k + k) % k` replace a `std::set`? Because `nextTurn >= i` is ALWAYS monotonic in cyclic distance from `i % k`, so `free.top() % k` is the exact clockwise-nearest server!

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Must use `(x - i % k + k) % k` (adding `+ k` before `% k`) so C++ negative modulo never breaks the wrap-around! Drop request when `free.empty()`.

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Mapping every freed server onto its future cyclic arrival index turns a circular `lower_bound(i % k)` query into an even faster O(log k) min-heap pop!

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Linear scan `k` servers cyclically per request → `O(n · k)` TLE |
| **2. Key Leap** | Busy min-heap releases servers into Free min-heap keyed by cyclic next-turn! |
| **3. Optimal** | **Dual Min-Heaps (cyclic turn) → `O(n log k)` / `O(k)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **i=0 (t=1,L=5)** | `srv 0 busy→6` | handled=[1,0,0] |
| **i=1,2 (t=2,3)** | `srv 1→4, srv 2→6` | handled=[1,1,1] |
| **i=3 (t=4,L=3)** | `srv 1 freed at t=4! gets req 3 → 7` | handled=[1,2,1] |
| **i=4 (t=5)** | `all busy → dropped!` | Busiest = [1] |

### Complexity Analysis

- **Time Complexity:** `O(n log k)`
- **Space Complexity:** `O(k)`

### Verified C++ Implementation ([`Daily leetcode/1606_find servers that handled most number iof request.cpp`](../../Daily%20leetcode/1606_find%20servers%20that%20handled%20most%20number%20iof%20request.cpp))

```cpp
class Solution {
    struct Job {
        int at;  // the time its server frees up
        int server;
        auto operator<=>(const Job&) const = default;
    };
    template <class T> using MinHeap = priority_queue<T, vector<T>, greater<>>;

public:
    vector<int> busiestServers(int k, vector<int>& arrival, vector<int>& load) {
        vector<int> turns(k);
        iota(turns.begin(), turns.end(), 0);  // at request 0, server x's next turn is x
        MinHeap<int> free(greater<>{}, std::move(turns));  // each free server, keyed by its next turn

        MinHeap<Job> busy;
        vector<int> handled(k);
        for (int i = 0; i < ssize(arrival); ++i) {
            while (!busy.empty() && busy.top().at <= arrival[i]) {  // done by the arrival
                int x = busy.top().server;
                busy.pop();
                free.push(i + (x - i % k + k) % k); 
            }
            if (free.empty()) continue;  // none free: the request is dropped
            int x = free.top() % k;
            free.pop();
            busy.push({arrival[i] + load[i], x});
            ++handled[x];
        }

        int most = ranges::max(handled);
        vector<int> ans;
        for (int x = 0; x < k; ++x)
            if (handled[x] == most) ans.push_back(x);
        return ans;
    }
};
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

What is the alternative data structure for `free` servers? An ordered `std::set<int>` using `it = free.lower_bound(i % k); if (it == free.end()) it = free.begin();` — same O(n log k) complexity!

</details>

</details>

---

<p align="center">
  [← #073 LC 1524 · Number of Sub-arrays With Odd Sum](lc-1524-subarrays-with-odd-sum.md) &nbsp; · &nbsp; <a href="../../Daily%20leetcode/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#075 LC 1882 · Process Tasks Using Servers →](lc-1882-process-tasks-using-servers.md)
</p>
