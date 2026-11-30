# #093 · C++ STL Complete Reference (35 Containers & Algorithms)

> **[DSA 3D Atlas](../../README.md)** · **[C++ Standard Template Library](../../STL/README.md)** · **[Open in 3D Interactive Studio](../index.html#cpp-stl-mastery-reference)** · **[C++ Source](../../STL/basics.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Bit Manipulation & C++ Systems** | 🟣 Concept | `Container Complexity & Iterator Selection Matrix` | **O(1) / O(log n) / O(n log n) by op** time · **Contiguous vs Node-based** space |

<p align="center">
  <img src="../visuals/problems/cpp-stl-mastery-reference.svg" alt="C++ STL Complete Reference (35 Containers & Algorithms) — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Recall the internal backing structure and time complexities of all 35 C++ STL primitives in `STL/basics.cpp`: Sequence (`vector`, `list`, `deque`), Adapters (`stack`, `queue`, `priority_queue`), Associative (`set`, `map`, `unordered_map`), `bitset`, `tuple`, and `<algorithm>` utilities.

```text
Input:  Need O(log n) min/max + dynamic insert/delete vs O(1) random access
Output: set/multiset (RB-tree) vs vector (contiguous) vs priority_queue (binary heap)
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Choose container by dominant operation: Contiguous O(1) index → `vector`; Both-ends O(1) → `deque`; Top-K/Min-Max → `priority_queue`; Ordered unique/range → `set`/`map` (RB-tree); O(1) lookup → `unordered_map`; Bit flags → `bitset`.

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

`vector::push_back` is amortized O(1) (2× geometric growth); `set`/`map` are Red-Black trees (O(log n)); `priority_queue` is a max-heap by default (`greater<>` makes it a min-heap).

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

`std::unique` ONLY removes **adjacent** duplicates and doesn't shrink the vector — ALWAYS `sort` first and apply the erase-remove idiom: `v.erase(unique(v.begin(), v.end()), v.end())`!

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Mastering which STL container matches each algorithmic invariant saves 40 lines of bug-prone boilerplate in interviews.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Hand-rolling linked lists, heaps, & trees from scratch |
| **2. Key Leap** | Pick the exact STL backing structure matching your dominant op |
| **3. Optimal** | **35 STL primitives → `O(1)` / `O(log n)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **Sequence** | `vector(O(1) idx), deque(O(1) ends), list(O(1) splice)` | Memory layout |
| **Heap & Trees** | `priority_queue, set/map (O(log n) sorted)` | Ordered ops |
| **Algorithms** | `sort, lower_bound, next_permutation, iota, unique` | 35 idioms in source |

### Complexity Analysis

- **Time Complexity:** `O(1) / O(log n) / O(n log n) by op`
- **Space Complexity:** `Contiguous vs Node-based`

### Verified C++ Implementation ([`STL/basics.cpp`](../../STL/basics.cpp))

> Full file: [`STL/basics.cpp`](../../STL/basics.cpp)

```cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    /* ============================================================
       1. PAIR
       ============================================================ */

    pair<int, int> p = {1, 2};

    cout << p.first << " " << p.second << '\n';

    pair<int, pair<int, int>> nested = {1, {2, 3}};

    cout << nested.first << '\n';         // 1
    cout << nested.second.first << '\n';  // 2
    cout << nested.second.second << '\n'; // 3


    /* ============================================================
       2. VECTOR
       Dynamic Array
       Random Access: O(1)
       push_back: Amortized O(1)
       ============================================================ */

    vector<int> vec;

    vec.push_back(10);
    vec.push_back(20);

    // Constructs directly inside vector
    vec.emplace_back(30);

    cout << vec[0] << '\n';
    cout << vec.at(1) << '\n';

    cout << vec.front() << '\n';
    cout << vec.back() << '\n';

    cout << vec.size() << '\n';
    cout << vec.capacity() << '\n';

    vec.pop_back();

    vec.empty();

    // Insert
    vec.insert(vec.begin(), 5);

    // Erase one element
    vec.erase(vec.begin());

    // Erase range [first, last)
    // vec.erase(vec.begin(), vec.begin() + 2);

    // Copy vector
    vector<int> v2(vec);

    // Resize
    vec.resize(10);

    // Reserve memory
    vec.reserve(100);

    // Remove everything
    vec.clear();

    // Iterators
    for (auto it = v2.begin(); it != v2.end(); ++it) {
        cout << *it << " ";
    }

    cout << '\n';

    // Reverse iterator
    for (auto it = v2.rbegin(); it != v2.rend(); ++it) {
        cout << *it << " ";
    }

    cout << '\n';


    /* ============================================================
       3. LIST
       Internally: Doubly Linked List

       insert/delete: O(1) when iterator known
       random access NOT supported
       ============================================================ */

    list<int> ls;

    ls.push_back(10);
    ls.push_front(20);

    ls.emplace_back(30);
    ls.emplace_front(40);

    cout << ls.front() << '\n';
    cout << ls.back() << '\n';

    ls.pop_front();
    ls.pop_back();

    auto listIt = ls.begin();

    ls.insert(listIt, 100);
    ls.erase(listIt);

    ls.reverse();

    ls.sort();

    ls.unique(); // removes consecutive duplicates

    ls.clear();


    /* ============================================================
       4. FORWARD_LIST
       Internally: Singly Linked List
       ============================================================ */

    forward_list<int> fl;

    fl.push_front(10);
    fl.push_front(20);

    fl.emplace_front(30);

    fl.pop_front();

    fl.insert_after(fl.begin(), 50);

    fl.erase_after(fl.begin());


    /* ============================================================
       5. DEQUE
       Double Ended Queue

       insertion/deletion from BOTH ends
       ============================================================ */

    deque<int> dq;

    dq.push_back(10);
    dq.push_front(20);

    dq.emplace_back(30);
    dq.emplace_front(40);

    cout << dq.front() << '\n';
    cout << dq.back() << '\n';

    dq.pop_front();
    dq.pop_back();

    // Unlike list, deque supports random access
    cout << dq[0] << '\n';

    dq.clear();


    /* ============================================================
       6. STACK
       LIFO
       Last In First Out
       ============================================================ */

    stack<int> stk;

    stk.push(10);
    stk.push(20);
    stk.emplace(30);

    cout << stk.top() << '\n';

    stk.pop();

    cout << stk.size() << '\n';

    cout << stk.empty() << '\n';


    /* ============================================================
       7. QUEUE
       FIFO
       First In First Out
       ============================================================ */

    queue<int> q;

    q.push(10);
    q.push(20);
    q.emplace(30);

    cout << q.front() << '\n';
    cout << q.back() << '\n';

    q.pop();

    cout << q.size() << '\n';
    cout << q.empty() << '\n';


    /* ============================================================
       8. PRIORITY QUEUE
       Default = MAX HEAP
       ============================================================ */

    priority_queue<int> maxHeap;

    maxHeap.push(10);
    maxHeap.push(50);
    maxHeap.push(20);

    cout << maxHeap.top() << '\n'; // 50

    maxHeap.pop();


    // MIN HEAP

    priority_queue<
        int,
        vector<int>,
        greater<int>
    > minHeap;

    minHeap.push(10);
    minHeap.push(50);
    minHeap.push(20);

    cout << minHeap.top() << '\n'; // 10


    /* ======================================
// ... [Full 880+ line reference in STL/basics.cpp] ...
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

What is the subtle trap with `multiset::erase(val)` vs `multiset::erase(ms.find(val))`? Passing `val` deletes **ALL** copies of `val`; passing the iterator deletes only **ONE** copy!

</details>

</details>

---

<p align="center">
  [← #092 Frequency Hashing with unordered_map](cpp-basics-frequency-hashing.md) &nbsp; · &nbsp; <a href="../../STL/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#094 Nested Loop Patterns 1–10 (Pyramids & Diamonds) →](cpp-patterns-basic-10.md)
</p>
