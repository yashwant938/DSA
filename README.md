<p align="center">
  <a href="docs/index.html">
    <img src="docs/visuals/hero-3d-atlas.svg" alt="DSA 3D Active Recall Vault — 100 C++ problems with custom animated 3D isometric structures and active-recall flashcards" width="100%" />
  </a>
</p>

<p align="center">
  <strong>100 C++ DSA Problems &amp; Systems Modules · 100 Animated 3D Visual Anchors · Progressive Active-Recall Flashcards</strong>
</p>

<p align="center">
  <a href="#featured-3d-algorithm-animations"><strong>3D Animations</strong></a> &nbsp; / &nbsp;
  <a href="#browse-by-3d-domain-hub"><strong>Topic Hubs</strong></a> &nbsp; / &nbsp;
  <a href="#complete-100-problem-active-recall-vault"><strong>All 100 Recall Cards</strong></a> &nbsp; / &nbsp;
  <a href="docs/index.html"><strong>Interactive 3D Recall Studio (WebGL/3D Canvas)</strong></a> &nbsp; / &nbsp;
  <a href="docs/last-train.md"><strong>Midnight BFS Puzzle</strong></a>
</p>

---

## How to Revise with Active Recall (30-Second Loop)

Instead of passively re-reading code and forgetting it a week later, **every single problem in this repository** is rebuilt as a **3D visual memory anchor + hidden flashcard**:

1. **Glance at the Animated 3D Structure** — Each question opens with a bespoke animated 3D isometric SVG (sliding glass cages, 3D binary search laser cuts, 3D matrix plinths, dual min-heap towers, DSU bitset islands, DP staircases, or 3D mutex vaults) showing the core invariant in motion.
2. **Test Your Memory Before Clicking** — The problem statement, example I/O, and target complexity sit on top, while the **Pattern Trigger**, **Core Invariant**, **Bug Traps**, **Dry Run**, and **Verified C++ Solution** stay folded inside progressive `<details>` drawers.
3. **Launch the Interactive 3D Studio** — Open [`docs/index.html`](docs/index.html) locally (works 100% offline with zero build step!) or enable **GitHub Pages (`/docs`)** to orbit all 100 problems as an interactive **3D Knowledge Helix**, step through every algorithm frame-by-frame in real-time 3D, and track your spaced-repetition mastery (`Forgot` / `Shaky` / `Mastered`).

---

## 3D Architectural Domain Skyline

<p align="center">
  <img src="docs/visuals/pattern-cube-map.svg" alt="3D isometric architectural skyline of all 100 DSA problems distributed across 8 core domains" width="100%" />
</p>

---

## Featured 3D Algorithm Animations

Click any animated 3D card below to jump straight into its **Active-Recall Study Sheet**:

<table>
<tr>
<td width="50%" valign="top">
<a href="docs/problems/array-medium-spiral-matrix.md"><img src="docs/visuals/problems/array-medium-spiral-matrix.svg" alt="Spiral Matrix Traversal (LC 54) 3D animation" width="100%" /></a><br/>
<strong><a href="docs/problems/array-medium-spiral-matrix.md">#023 · Spiral Matrix Traversal (LC 54)</a></strong><br/>
<sub><code>Four Shrinking Wall Boundaries</code> · O(m · n) · <a href="Array/Medium/spiralmatrixtraversal.cpp">C++ source</a></sub>
</td>
<td width="50%" valign="top">
<a href="docs/problems/lc-2076-restricted-friend-requests.md"><img src="docs/visuals/problems/lc-2076-restricted-friend-requests.svg" alt="LC 2076 · Process Restricted Friend Requests 3D animation" width="100%" /></a><br/>
<strong><a href="docs/problems/lc-2076-restricted-friend-requests.md">#076 · LC 2076 · Process Restricted Friend Requests</a></strong><br/>
<sub><code>Disjoint Set Union (DSU) + Bitset Conflict Masking</code> · O(Q · (n / 64)) · <a href="Daily%20leetcode/2076_processrestirctredfriendsreq.cpp">C++ source</a></sub>
</td>
</tr>
<tr>
<td width="50%" valign="top">
<a href="docs/problems/lc-1882-process-tasks-using-servers.md"><img src="docs/visuals/problems/lc-1882-process-tasks-using-servers.svg" alt="LC 1882 · Process Tasks Using Servers 3D animation" width="100%" /></a><br/>
<strong><a href="docs/problems/lc-1882-process-tasks-using-servers.md">#075 · LC 1882 · Process Tasks Using Servers</a></strong><br/>
<sub><code>Dual Min-Heaps (Free by Weight vs Busy by FreeTime)</code> · O((n + m) log n) · <a href="Daily%20leetcode/1882processtaskUSisngServesr.cpp">C++ source</a></sub>
</td>
<td width="50%" valign="top">
<a href="docs/problems/sw-subarrays-k-different-integers.md"><img src="docs/visuals/problems/sw-subarrays-k-different-integers.svg" alt="Subarrays with K Different Integers (LC 992) 3D animation" width="100%" /></a><br/>
<strong><a href="docs/problems/sw-subarrays-k-different-integers.md">#047 · Subarrays with K Different Integers (LC 992)</a></strong><br/>
<sub><code>Exact-K = AtMost(K) - AtMost(K - 1)</code> · O(n) · <a href="slidingWindow/11subaraywithkdiffrent.cpp">C++ source</a></sub>
</td>
</tr>
<tr>
<td width="50%" valign="top">
<a href="docs/problems/bsearch-rotated-sorted-array.md"><img src="docs/visuals/problems/bsearch-rotated-sorted-array.svg" alt="Search in Rotated Sorted Array (LC 33) 3D animation" width="100%" /></a><br/>
<strong><a href="docs/problems/bsearch-rotated-sorted-array.md">#036 · Search in Rotated Sorted Array (LC 33)</a></strong><br/>
<sub><code>Half-Sorted Elimination Binary Search</code> · O(log n) · <a href="BinmarySearch/easy/SearchElmenstInrotaedsortedarra.cpp">C++ source</a></sub>
</td>
<td width="50%" valign="top">
<a href="docs/problems/cpp-threading-7-try-lock-variants.md"><img src="docs/visuals/problems/cpp-threading-7-try-lock-variants.svg" alt="All 7 C++ Try-Lock Variants (unique, std::try_lock, timed, shared, recursive) 3D animation" width="100%" /></a><br/>
<strong><a href="docs/problems/cpp-threading-7-try-lock-variants.md">#100 · All 7 C++ Try-Lock Variants (unique, std::try_lock, timed, shared, recursive)</a></strong><br/>
<sub><code>C++17 Concurrency Lock Taxonomy</code> · O(1) / bounded timeout · <a href="Threading/mutextrylock.cpp">C++ source</a></sub>
</td>
</tr>
</table>

---

## Browse by 3D Domain Hub

Every topic directory contains its own illustrated gallery and active-recall table:

| Topic Hub | Modules | What You Recall Here |
| :--- | :---: | :--- |
| **[Arrays · Easy](Array/Easy/README.md)** | `9` | Foundational linear scans, in-place pointers, reversals, and sorted merges. |
| **[Arrays · Medium](Array/Medium/README.md)** | `14` | Dutch National Flag, Moore's Voting, Prefix Hash Maps, and 2D Matrix geometry. |
| **[Arrays · Hard](Array/Hard/README.md)** | `8` | Kadane, 3Sum, XOR Prefix, Gap-Method Merge, Interval Sweeps & Algebraic Equations. |
| **[Binary Search](BinmarySearch/easy/README.md)** | `5` | Logarithmic search-space halving, boundary bounds, and rotated sorted ramps. |
| **[Sliding Window](slidingWindow/README.md)** | `11` | Fixed frames, variable cages, last-seen teleports, and the atMost(K) - atMost(K-1) identity. |
| **[Sorting Algorithms](Sorting/README.md)** | `6` | Quadratic swaps vs Divide-and-Conquer Merge Sort & Hoare Quick Sort. |
| **[Graphs & Grid Traversal](graph/README.md)** | `6` | BFS wavefronts, DFS backtracks, connected components, Flood Fill & Prim's MST. |
| **[Strings](string/README.md)** | `1` | Zero-backtrack linear pattern matching via KMP & the LPS border automaton. |
| **[Recursion & Memoization](recursion/README.md)** | `4` | Call-stack mechanics, pre- vs post-order unwinding, mirror indices & DP caching. |
| **[Bit Manipulation](bit%20manipulation/README.md)** | `2` | Positional base-2 weights, remainder peeling, and bitwise representations. |
| **[Daily LeetCode Arena](Daily%20leetcode/README.md)** | `24` | 24 real contest & daily problems spanning Dual Heaps, DSU+Bitset, KMR, Knapsack & DP. |
| **[C++ Math & Hashing Basics](Basics/README.md)** | `2` | Euclidean GCD, base-10 digit peeling, and O(1) frequency hash maps. |
| **[C++ Standard Template Library](STL/README.md)** | `1` | Complete 35-component reference across sequence, associative & algorithmic STL. |
| **[Nested Loop & Coordinate Patterns](Patterns/README.md)** | `2` | 25 structural grid & pyramid patterns training instant (row, col) coordinate math. |
| **[C++ Multithreading & Concurrency](Threading/README.md)** | `5` | std::thread fork-join, 5 callables, mutex critical sections & all 7 try_lock primitives. |

---

## Complete 100-Problem Active-Recall Vault

Every single problem below has its own **dedicated animated 3D SVG**, **3-stage recall cues**, **step-by-step dry run**, **complexity breakdown**, and **bug-checked C++ implementation**.

<details open>
<summary><strong>Arrays · Easy (9 problems)</strong> — click to expand recall index</summary>

| # | Problem &amp; Active-Recall Card | Difficulty | Pattern Trigger | Time | Assets |
| :---: | :--- | :---: | :--- | :---: | :---: |
| `#001` | **[Largest Element in an Array](docs/problems/array-easy-largest-element.md)** | 🟢 Easy | `Single-Pass Running Maximum` | `O(n)` | [3D Visual](docs/visuals/problems/array-easy-largest-element.svg) · [C++](Array/Easy/LargestElement.cpp) |
| `#002` | **[Second Largest Distinct Element](docs/problems/array-easy-second-largest.md)** | 🟢 Easy | `Two-Tracker Linear Scan` | `O(n)` | [3D Visual](docs/visuals/problems/array-easy-second-largest.svg) · [C++](Array/Easy/secondLargest.cpp) |
| `#003` | **[Linear Search](docs/problems/array-easy-linear-search.md)** | 🟢 Easy | `Sequential Scan` | `O(n)` | [3D Visual](docs/visuals/problems/array-easy-linear-search.svg) · [C++](Array/Easy/linearSearch.cpp) |
| `#004` | **[Left Rotate Array by K Positions](docs/problems/array-easy-left-rotate.md)** | 🟢 Easy | `Three-Reversal In-Place Rotation` | `O(n)` | [3D Visual](docs/visuals/problems/array-easy-left-rotate.svg) · [C++](Array/Easy/leftRotate.cpp) |
| `#005` | **[Remove Duplicates from Sorted Array](docs/problems/array-easy-remove-duplicates.md)** | 🟢 Easy | `Fast & Slow Read/Write Pointers` | `O(n) sorted / O(n log n) unsorted` | [3D Visual](docs/visuals/problems/array-easy-remove-duplicates.svg) · [C++](Array/Easy/removeDuplicate.cpp) |
| `#006` | **[Move All Zeroes to End](docs/problems/array-easy-move-zeroes.md)** | 🟢 Easy | `Two-Pointer Partition / Snowball Compaction` | `O(n)` | [3D Visual](docs/visuals/problems/array-easy-move-zeroes.svg) · [C++](Array/Easy/MoveZeroesToEnd.cpp) |
| `#007` | **[Max Consecutive Ones (LC 485)](docs/problems/array-easy-max-consecutive-ones.md)** | 🟢 Easy | `Streak Counter` | `O(n)` | [3D Visual](docs/visuals/problems/array-easy-max-consecutive-ones.svg) · [C++](Array/Easy/MaximumConsecutiveOne.cpp) |
| `#008` | **[Union of Two Sorted Arrays](docs/problems/array-easy-union-sorted-arrays.md)** | 🟢 Easy | `Two-Pointer Merge` | `O(n + m)` | [3D Visual](docs/visuals/problems/array-easy-union-sorted-arrays.svg) · [C++](Array/Easy/UnionOf2sortedarray.cpp) |
| `#009` | **[Intersection of Two Sorted Arrays](docs/problems/array-easy-intersection-sorted-arrays.md)** | 🟢 Easy | `Two-Pointer Lockstep` | `O(n + m)` | [3D Visual](docs/visuals/problems/array-easy-intersection-sorted-arrays.svg) · [C++](Array/Easy/Intersection.cpp) |

</details>

<details>
<summary><strong>Arrays · Medium (14 problems)</strong> — click to expand recall index</summary>

| # | Problem &amp; Active-Recall Card | Difficulty | Pattern Trigger | Time | Assets |
| :---: | :--- | :---: | :--- | :---: | :---: |
| `#010` | **[Sort Colors / Dutch National Flag (0, 1, 2)](docs/problems/array-medium-sort-012.md)** | 🟡 Medium | `Three-Way Partition (Dutch National Flag)` | `O(n)` | [3D Visual](docs/visuals/problems/array-medium-sort-012.svg) · [C++](Array/Medium/012.cpp) |
| `#011` | **[Two Sum](docs/problems/array-medium-two-sum.md)** | 🟡 Medium | `Complement Hash Map` | `O(n)` | [3D Visual](docs/visuals/problems/array-medium-two-sum.svg) · [C++](Array/Medium/TwoSum.cpp) |
| `#012` | **[Majority Element (> n/2) — Moore's Voting](docs/problems/array-medium-majority-element.md)** | 🟡 Medium | `Boyer-Moore Majority Voting` | `O(n)` | [3D Visual](docs/visuals/problems/array-medium-majority-element.svg) · [C++](Array/Medium/MajorityElement.cpp) |
| `#013` | **[Best Time to Buy and Sell Stock (LC 121)](docs/problems/array-medium-stock-buy-sell.md)** | 🟡 Medium | `Prefix Minimum / Running Profit` | `O(n)` | [3D Visual](docs/visuals/problems/array-medium-stock-buy-sell.svg) · [C++](Array/Medium/stockBuyAndSell.cpp) |
| `#014` | **[Rearrange Array Elements by Sign (LC 2149)](docs/problems/array-medium-rearrange-by-sign.md)** | 🟡 Medium | `Dual Stride Write Pointers` | `O(n)` | [3D Visual](docs/visuals/problems/array-medium-rearrange-by-sign.svg) · [C++](Array/Medium/rearrange.cpp) |
| `#015` | **[Next Permutation (LC 31)](docs/problems/array-medium-next-permutation.md)** | 🟡 Medium | `Rightmost Dip + Suffix Reversal` | `O(n)` | [3D Visual](docs/visuals/problems/array-medium-next-permutation.svg) · [C++](Array/Medium/nextPermutation.cpp) |
| `#016` | **[Leaders in an Array](docs/problems/array-medium-leaders-in-array.md)** | 🟡 Medium | `Right-to-Left Suffix Maximum` | `O(n)` | [3D Visual](docs/visuals/problems/array-medium-leaders-in-array.svg) · [C++](Array/Medium/leader.cpp) |
| `#017` | **[Longest Consecutive Sequence (LC 128)](docs/problems/array-medium-longest-consecutive-sequence.md)** | 🟡 Medium | `Hash Set Chain-Head Detection` | `O(n) average` | [3D Visual](docs/visuals/problems/array-medium-longest-consecutive-sequence.svg) · [C++](Array/Medium/Longestsequence.cpp) |
| `#018` | **[Single Number (Appears Once)](docs/problems/array-medium-single-number.md)** | 🟡 Medium | `XOR Self-Cancellation / Frequency Array` | `O(n)` | [3D Visual](docs/visuals/problems/array-medium-single-number.svg) · [C++](Array/Medium/NumberApearsonce.cpp) |
| `#019` | **[Longest Subarray with Sum K](docs/problems/array-medium-longest-subarray-sum-k.md)** | 🟡 Medium | `Variable Sliding Window (Positives) / Prefix Map (Any Ints)` | `O(n)` | [3D Visual](docs/visuals/problems/array-medium-longest-subarray-sum-k.svg) · [C++](Array/Medium/LongestSubarraywithsumk.cpp) |
| `#020` | **[Subarray Sum Equals K — Count (LC 560)](docs/problems/array-medium-count-subarrays-sum-k.md)** | 🟡 Medium | `Prefix Sum + Frequency Hash Map` | `O(n)` | [3D Visual](docs/visuals/problems/array-medium-count-subarrays-sum-k.svg) · [C++](Array/Medium/coutnsubarray.cpp) |
| `#021` | **[Set Matrix Zeroes (LC 73)](docs/problems/array-medium-set-matrix-zeroes.md)** | 🟡 Medium | `In-Place First Row/Col Marker Array` | `O(m · n)` | [3D Visual](docs/visuals/problems/array-medium-set-matrix-zeroes.svg) · [C++](Array/Medium/setmatrixzeroes.cpp) |
| `#022` | **[Rotate Matrix by 90° Clockwise (LC 48)](docs/problems/array-medium-rotate-matrix-90.md)** | 🟡 Medium | `Transpose + Horizontal Row Reversal` | `O(n²)` | [3D Visual](docs/visuals/problems/array-medium-rotate-matrix-90.svg) · [C++](Array/Medium/rotatematrixby90.cpp) |
| `#023` | **[Spiral Matrix Traversal (LC 54)](docs/problems/array-medium-spiral-matrix.md)** | 🟡 Medium | `Four Shrinking Wall Boundaries` | `O(m · n)` | [3D Visual](docs/visuals/problems/array-medium-spiral-matrix.svg) · [C++](Array/Medium/spiralmatrixtraversal.cpp) |

</details>

<details>
<summary><strong>Arrays · Hard (8 problems)</strong> — click to expand recall index</summary>

| # | Problem &amp; Active-Recall Card | Difficulty | Pattern Trigger | Time | Assets |
| :---: | :--- | :---: | :--- | :---: | :---: |
| `#024` | **[Maximum Subarray Sum — Kadane's Algorithm (LC 53)](docs/problems/array-hard-kadane-max-subarray.md)** | 🔴 Hard | `Kadane's Greedy Reset / 1D DP` | `O(n)` | [3D Visual](docs/visuals/problems/array-hard-kadane-max-subarray.svg) · [C++](Array/Hard/kadanealgo.cpp) |
| `#025` | **[3Sum — Triplet Target Sum (LC 15)](docs/problems/array-hard-3sum.md)** | 🔴 Hard | `Sort + Anchor + Two Pointers` | `O(n²)` | [3D Visual](docs/visuals/problems/array-hard-3sum.svg) · [C++](Array/Hard/3sum.cpp) |
| `#026` | **[Majority Element II (> n/3) (LC 229)](docs/problems/array-hard-majority-n-by-3.md)** | 🔴 Hard | `Extended Boyer-Moore Voting (2 Slots)` | `O(n)` | [3D Visual](docs/visuals/problems/array-hard-majority-n-by-3.svg) · [C++](Array/Hard/Majoritynby3.cpp) |
| `#027` | **[Count Subarrays with Given XOR K](docs/problems/array-hard-count-subarrays-xor-k.md)** | 🔴 Hard | `Prefix XOR + Frequency Hash Map` | `O(n)` | [3D Visual](docs/visuals/problems/array-hard-count-subarrays-xor-k.svg) · [C++](Array/Hard/countsubaarywithxork.cpp) |
| `#028` | **[Merge Overlapping Intervals (LC 56)](docs/problems/array-hard-merge-intervals.md)** | 🔴 Hard | `Sort by Start + Greedy Envelope Merge` | `O(n log n)` | [3D Visual](docs/visuals/problems/array-hard-merge-intervals.svg) · [C++](Array/Hard/mergeallinetveral.cpp) |
| `#029` | **[Merge Two Sorted Arrays Without Extra Space](docs/problems/array-hard-merge-without-extra-space.md)** | 🔴 Hard | `Shell-Sort Gap Method / Tail-Head Swap` | `O((n + m) log(n + m))` | [3D Visual](docs/visuals/problems/array-hard-merge-without-extra-space.svg) · [C++](Array/Hard/meregewithoutextra.cpp) |
| `#030` | **[Find Repeating and Missing Number](docs/problems/array-hard-find-repeating-and-missing.md)** | 🔴 Hard | `Simultaneous Sum & Sum-of-Squares Equations` | `O(n)` | [3D Visual](docs/visuals/problems/array-hard-find-repeating-and-missing.svg) · [C++](Array/Hard/findReaptyingand%20missin.cpp) |
| `#031` | **[Maximum Product Subarray (LC 152)](docs/problems/array-hard-max-product-subarray.md)** | 🔴 Hard | `Bidirectional Prefix & Suffix Product Sweep` | `O(n)` | [3D Visual](docs/visuals/problems/array-hard-max-product-subarray.svg) · [C++](Array/Hard/subarraymaximumprod.cpp) |

</details>

<details>
<summary><strong>Binary Search (5 problems)</strong> — click to expand recall index</summary>

| # | Problem &amp; Active-Recall Card | Difficulty | Pattern Trigger | Time | Assets |
| :---: | :--- | :---: | :--- | :---: | :---: |
| `#032` | **[Binary Search (LC 704)](docs/problems/bsearch-classic-binary-search.md)** | 🟢 Easy | `Classic Halving Search Space` | `O(log n)` | [3D Visual](docs/visuals/problems/bsearch-classic-binary-search.svg) · [C++](BinmarySearch/easy/BinarySearch.cpp) |
| `#033` | **[Lower Bound (First Index >= Target)](docs/problems/bsearch-lower-bound.md)** | 🟢 Easy | `Leftmost Boundary Binary Search` | `O(log n)` | [3D Visual](docs/visuals/problems/bsearch-lower-bound.svg) · [C++](BinmarySearch/easy/lowerbound.cpp) |
| `#034` | **[Upper Bound (First Index > Target)](docs/problems/bsearch-upper-bound.md)** | 🟢 Easy | `Strict Boundary Binary Search` | `O(log n)` | [3D Visual](docs/visuals/problems/bsearch-upper-bound.svg) · [C++](BinmarySearch/easy/Upperbound.cpp) |
| `#035` | **[First and Last Occurrence in Sorted Array (LC 34)](docs/problems/bsearch-first-and-last-occurrence.md)** | 🟢 Easy | `Paired Lower + Upper Bound` | `O(log n)` | [3D Visual](docs/visuals/problems/bsearch-first-and-last-occurrence.svg) · [C++](BinmarySearch/easy/firstAndLast.cpp) |
| `#036` | **[Search in Rotated Sorted Array (LC 33)](docs/problems/bsearch-rotated-sorted-array.md)** | 🟡 Medium | `Half-Sorted Elimination Binary Search` | `O(log n)` | [3D Visual](docs/visuals/problems/bsearch-rotated-sorted-array.svg) · [C++](BinmarySearch/easy/SearchElmenstInrotaedsortedarra.cpp) |

</details>

<details>
<summary><strong>Sliding Window (11 problems)</strong> — click to expand recall index</summary>

| # | Problem &amp; Active-Recall Card | Difficulty | Pattern Trigger | Time | Assets |
| :---: | :--- | :---: | :--- | :---: | :---: |
| `#037` | **[Maximum Sum of Fixed-Size Window K](docs/problems/sw-constant-window.md)** | 🟢 Easy | `Fixed-Width Sliding Window` | `O(n)` | [3D Visual](docs/visuals/problems/sw-constant-window.svg) · [C++](slidingWindow/constantWindow.cpp) |
| `#038` | **[Longest Subarray with Sum ≤ K](docs/problems/sw-longest-subarray-sum-leq-k.md)** | 🟢 Easy | `Expand-Right / Shrink-Left Variable Window` | `O(n)` | [3D Visual](docs/visuals/problems/sw-longest-subarray-sum-leq-k.svg) · [C++](slidingWindow/longestsubarraywithsumlessthenk.cpp) |
| `#039` | **[Maximum Points You Can Obtain from Cards (LC 1423)](docs/problems/sw-max-points-from-cards.md)** | 🟡 Medium | `Wrap-Around Prefix + Suffix Window` | `O(k)` | [3D Visual](docs/visuals/problems/sw-max-points-from-cards.svg) · [C++](slidingWindow/maximumpointobtainfromcard.cpp) |
| `#040` | **[Longest Substring Without Repeating Characters (LC 3)](docs/problems/sw-longest-substring-no-repeat.md)** | 🟡 Medium | `Jump-Pointer Sliding Window + Last-Seen Table` | `O(n)` | [3D Visual](docs/visuals/problems/sw-longest-substring-no-repeat.svg) · [C++](slidingWindow/longestsusbtringwithoutrepeating.cpp) |
| `#041` | **[Max Consecutive Ones III (LC 1004)](docs/problems/sw-max-consecutive-ones-iii.md)** | 🟡 Medium | `At-Most-K-Zeroes Sliding Window` | `O(n)` | [3D Visual](docs/visuals/problems/sw-max-consecutive-ones-iii.svg) · [C++](slidingWindow/maxconsecutiveoneIII.cpp) |
| `#042` | **[Fruit Into Baskets (LC 904)](docs/problems/sw-fruit-into-baskets.md)** | 🟡 Medium | `At-Most-2-Distinct Sliding Window` | `O(n)` | [3D Visual](docs/visuals/problems/sw-fruit-into-baskets.svg) · [C++](slidingWindow/fruitIntoBasket.cpp) |
| `#043` | **[Longest Substring with At Most K Distinct Characters (LC 340)](docs/problems/sw-longest-substring-at-most-k-distinct.md)** | 🟡 Medium | `At-Most-K Distinct Non-Shrinking Window` | `O(n)` | [3D Visual](docs/visuals/problems/sw-longest-substring-at-most-k-distinct.svg) · [C++](slidingWindow/longestsubstringwithatmostkdisnticnt.cpp) |
| `#044` | **[Number of Substrings Containing All Three Characters (LC 1358)](docs/problems/sw-substrings-containing-all-three.md)** | 🟡 Medium | `Last-Seen Minimum Index Counting` | `O(n)` | [3D Visual](docs/visuals/problems/sw-substrings-containing-all-three.svg) · [C++](slidingWindow/7NumberOfsubstringcontainallthree.cpp) |
| `#045` | **[Longest Repeating Character Replacement (LC 424)](docs/problems/sw-longest-repeating-char-replacement.md)** | 🟡 Medium | `Dominant-Frequency Budget Window` | `O(n)` | [3D Visual](docs/visuals/problems/sw-longest-repeating-char-replacement.svg) · [C++](slidingWindow/8longestrepeatingcharreplacenment.cpp) |
| `#046` | **[Binary Subarrays With Sum (LC 930)](docs/problems/sw-binary-subarrays-with-sum.md)** | 🟡 Medium | `Exact = AtMost(goal) - AtMost(goal - 1)` | `O(n)` | [3D Visual](docs/visuals/problems/sw-binary-subarrays-with-sum.svg) · [C++](slidingWindow/9binarysubarraywithsum.cpp) |
| `#047` | **[Subarrays with K Different Integers (LC 992)](docs/problems/sw-subarrays-k-different-integers.md)** | 🔴 Hard | `Exact-K = AtMost(K) - AtMost(K - 1)` | `O(n)` | [3D Visual](docs/visuals/problems/sw-subarrays-k-different-integers.svg) · [C++](slidingWindow/11subaraywithkdiffrent.cpp) |

</details>

<details>
<summary><strong>Sorting (6 problems)</strong> — click to expand recall index</summary>

| # | Problem &amp; Active-Recall Card | Difficulty | Pattern Trigger | Time | Assets |
| :---: | :--- | :---: | :--- | :---: | :---: |
| `#048` | **[Bubble Sort (Adjacent Swap + Early Exit)](docs/problems/sort-bubble-sort.md)** | 🟢 Easy | `Adjacent Comparison & Bubbling` | `O(n²) worst / O(n) best` | [3D Visual](docs/visuals/problems/sort-bubble-sort.svg) · [C++](Sorting/bubblesort.cpp) |
| `#049` | **[Selection Sort](docs/problems/sort-selection-sort.md)** | 🟢 Easy | `Minimum Extraction Prefix Growth` | `O(n²)` | [3D Visual](docs/visuals/problems/sort-selection-sort.svg) · [C++](Sorting/selectionsort.cpp) |
| `#050` | **[Insertion Sort](docs/problems/sort-insertion-sort.md)** | 🟢 Easy | `Leftward Shift Into Sorted Prefix` | `O(n²) worst / O(n) nearly sorted` | [3D Visual](docs/visuals/problems/sort-insertion-sort.svg) · [C++](Sorting/insertuionsort.cpp) |
| `#051` | **[Merge Sort (Divide & Conquer)](docs/problems/sort-merge-sort.md)** | 🟡 Medium | `Divide-and-Conquer + Two-Pointer Merge` | `O(n log n) always` | [3D Visual](docs/visuals/problems/sort-merge-sort.svg) · [C++](Sorting/meregesort.cpp) |
| `#052` | **[Quick Sort (Hoare-Style Pivot Partition)](docs/problems/sort-quick-sort.md)** | 🟡 Medium | `In-Place Pivot Partition + Divide & Conquer` | `O(n log n) avg / O(n²) worst` | [3D Visual](docs/visuals/problems/sort-quick-sort.svg) · [C++](Sorting/quicksort.cpp) |
| `#053` | **[Recursive Bubble & Selection Sort](docs/problems/sort-recursive-bubble-selection.md)** | 🟢 Easy | `Tail-Recursive Loop Conversion` | `O(n²)` | [3D Visual](docs/visuals/problems/sort-recursive-bubble-selection.svg) · [C++](Sorting/recursionsort.cpp) |

</details>

<details>
<summary><strong>Graphs (6 problems)</strong> — click to expand recall index</summary>

| # | Problem &amp; Active-Recall Card | Difficulty | Pattern Trigger | Time | Assets |
| :---: | :--- | :---: | :--- | :---: | :---: |
| `#054` | **[Breadth-First Search (BFS) Traversal](docs/problems/graph-bfs-traversal.md)** | 🟢 Easy | `FIFO Queue Level-Order Wavefront` | `O(V + E)` | [3D Visual](docs/visuals/problems/graph-bfs-traversal.svg) · [C++](graph/bfs.cpp) |
| `#055` | **[Depth-First Search (DFS) Traversal](docs/problems/graph-dfs-traversal.md)** | 🟢 Easy | `Recursive Call-Stack Deep Dive` | `O(V + E)` | [3D Visual](docs/visuals/problems/graph-dfs-traversal.svg) · [C++](graph/dfs.cpp) |
| `#056` | **[Number of Connected Components in Undirected Graph](docs/problems/graph-connected-components.md)** | 🟡 Medium | `Outer Loop + DFS Flood per Component` | `O(V + E)` | [3D Visual](docs/visuals/problems/graph-connected-components.svg) · [C++](graph/number%20of%20connectedcomponent.cpp) |
| `#057` | **[Number of Islands (Grid Connected Components, LC 200)](docs/problems/graph-number-of-islands.md)** | 🟡 Medium | `2D Grid BFS/DFS Flood Traversal` | `O(R · C)` | [3D Visual](docs/visuals/problems/graph-number-of-islands.svg) · [C++](graph/number%20ofisland.cpp) |
| `#058` | **[Flood Fill Algorithm (LC 733)](docs/problems/graph-flood-fill.md)** | 🟢 Easy | `4-Directional Same-Color Grid DFS` | `O(R · C)` | [3D Visual](docs/visuals/problems/graph-flood-fill.svg) · [C++](graph/flood%20fillalgo.cpp) |
| `#059` | **[Prim's Minimum Spanning Tree (MST)](docs/problems/graph-prims-mst.md)** | 🟡 Medium | `Greedy Cut + Min-Heap Priority Queue` | `O(E log V)` | [3D Visual](docs/visuals/problems/graph-prims-mst.svg) · [C++](graph/Prims.cpp) |

</details>

<details>
<summary><strong>Strings & Recursion (5 problems)</strong> — click to expand recall index</summary>

| # | Problem &amp; Active-Recall Card | Difficulty | Pattern Trigger | Time | Assets |
| :---: | :--- | :---: | :--- | :---: | :---: |
| `#060` | **[KMP Pattern Matching & LPS Failure Function](docs/problems/string-kmp-pattern-matching.md)** | 🔴 Hard | `Prefix-Suffix Automaton (LPS Table)` | `O(n + m)` | [3D Visual](docs/visuals/problems/string-kmp-pattern-matching.svg) · [C++](string/kmp.cpp) |
| `#061` | **[Head vs Tail Recursion & Backtracking Order](docs/problems/rec-basic-recursion-backtracking.md)** | 🟢 Easy | `Pre-Call (Top-Down) vs Post-Call (Backtrack Unwind)` | `O(n)` | [3D Visual](docs/visuals/problems/rec-basic-recursion-backtracking.svg) · [C++](recursion/basicrecursion.cpp) |
| `#062` | **[Parameterized vs Functional Recursion (Sum of 1..N)](docs/problems/rec-sum-of-n-numbers.md)** | 🟢 Easy | `Accumulator Parameter vs Return-Value Recurrence` | `O(n)` | [3D Visual](docs/visuals/problems/rec-sum-of-n-numbers.svg) · [C++](recursion/sumOfNNumber.cpp) |
| `#063` | **[Reverse an Array Recursively (Single Pointer Mirror)](docs/problems/rec-reverse-array.md)** | 🟢 Easy | `Symmetric Mirror Index `n - 1 - i`` | `O(n)` | [3D Visual](docs/visuals/problems/rec-reverse-array.svg) · [C++](recursion/revrsseOfArray.cpp) |
| `#064` | **[Fibonacci Number with Top-Down Memoization (LC 509)](docs/problems/rec-fibonacci-memoized.md)** | 🟢 Easy | `Recursion Tree Pruning → Top-Down DP Memoization` | `O(n) (down from O(2ⁿ))` | [3D Visual](docs/visuals/problems/rec-fibonacci-memoized.svg) · [C++](recursion/fibonacci.cpp) |

</details>

<details open>
<summary><strong>Daily LeetCode (24 problems)</strong> — click to expand recall index</summary>

| # | Problem &amp; Active-Recall Card | Difficulty | Pattern Trigger | Time | Assets |
| :---: | :--- | :---: | :--- | :---: | :---: |
| `#067` | **[LC 301 · Remove Invalid Parentheses](docs/problems/lc-301-remove-invalid-parentheses.md)** | 🔴 Hard | `Two-Pass Balance DFS (Forward `)` then Backward `(`)` | `O(2^n) worst (heavily pruned)` | [3D Visual](docs/visuals/problems/lc-301-remove-invalid-parentheses.svg) · [C++](Daily%20leetcode/removeInalidparanthesis.cpp.txt) |
| `#068` | **[LC 453 · Minimum Moves to Equal Array Elements](docs/problems/lc-453-min-moves-equal-array.md)** | 🟡 Medium | `Relative Frame-of-Reference Inversion` | `O(n)` | [3D Visual](docs/visuals/problems/lc-453-min-moves-equal-array.svg) · [C++](Daily%20leetcode/435MinimumMovesEqualarray.cpp) |
| `#069` | **[LC 856 · Score of Parentheses](docs/problems/lc-856-score-of-parentheses.md)** | 🟡 Medium | `Context-Saving Stack (`st.top() + max(2*res, 1)`)` | `O(n)` | [3D Visual](docs/visuals/problems/lc-856-score-of-parentheses.svg) · [C++](Daily%20leetcode/856-score-of-parentheses.cpp) |
| `#070` | **[LC 1021 · Remove Outermost Parentheses](docs/problems/lc-1021-remove-outermost-parentheses.md)** | 🟢 Easy | `Nesting Depth Counter (`opened`)` | `O(n)` | [3D Visual](docs/visuals/problems/lc-1021-remove-outermost-parentheses.svg) · [C++](Daily%20leetcode/removeoutermostchar.cpp) |
| `#071` | **[LC 1267 · Count Servers that Communicate](docs/problems/lc-1267-count-servers-communicate.md)** | 🟡 Medium | `Row & Column Degree Projection (2-Pass)` | `O(m · n)` | [3D Visual](docs/visuals/problems/lc-1267-count-servers-communicate.svg) · [C++](Daily%20leetcode/1267_Count_server_that%20communicate.cpp) |
| `#072` | **[LC 1357 · Apply Discount Every n Orders](docs/problems/lc-1357-apply-discount-every-n-orders.md)** | 🟡 Medium | `Stateful Class Design + Price Hash Map + Modulo Trigger` | `O(P) init, O(M) per getBill` | [3D Visual](docs/visuals/problems/lc-1357-apply-discount-every-n-orders.svg) · [C++](Daily%20leetcode/1357_applydiscounteveryinorder.cpp) |
| `#073` | **[LC 1524 · Number of Sub-arrays With Odd Sum](docs/problems/lc-1524-subarrays-with-odd-sum.md)** | 🟡 Medium | `Prefix Sum Parity Counter (Even vs Odd)` | `O(n)` | [3D Visual](docs/visuals/problems/lc-1524-subarrays-with-odd-sum.svg) · [C++](Daily%20leetcode/1524_Number%20of%20sub%20array%20with%20odd.cpp) |
| `#074` | **[LC 1606 · Find Servers That Handled Most Number of Requests](docs/problems/lc-1606-busiest-servers.md)** | 🔴 Hard | `Dual Min-Heaps with Circular Next-Turn Key` | `O(n log k)` | [3D Visual](docs/visuals/problems/lc-1606-busiest-servers.svg) · [C++](Daily%20leetcode/1606_find%20servers%20that%20handled%20most%20number%20iof%20request.cpp) |
| `#075` | **[LC 1882 · Process Tasks Using Servers](docs/problems/lc-1882-process-tasks-using-servers.md)** | 🟡 Medium | `Dual Min-Heaps (Free by Weight vs Busy by FreeTime)` | `O((n + m) log n)` | [3D Visual](docs/visuals/problems/lc-1882-process-tasks-using-servers.svg) · [C++](Daily%20leetcode/1882processtaskUSisngServesr.cpp) |
| `#076` | **[LC 2076 · Process Restricted Friend Requests](docs/problems/lc-2076-restricted-friend-requests.md)** | 🔴 Hard | `Disjoint Set Union (DSU) + Bitset Conflict Masking` | `O(Q · (n / 64))` | [3D Visual](docs/visuals/problems/lc-2076-restricted-friend-requests.svg) · [C++](Daily%20leetcode/2076_processrestirctredfriendsreq.cpp) |
| `#077` | **[LC 2124 · Check if All A's Appears Before All B's](docs/problems/lc-2124-all-as-before-bs.md)** | 🟢 Easy | `Forbidden Transition (`"ba"`) Single-Flag Scan` | `O(n)` | [3D Visual](docs/visuals/problems/lc-2124-all-as-before-bs.svg) · [C++](Daily%20leetcode/2124_checkifallaappearsbeforeallb.cpp) |
| `#078` | **[LC 2243 · Calculate Digit Sum of a String](docs/problems/lc-2243-digit-sum-of-string.md)** | 🟢 Easy | `Iterative Chunk-and-Compress Simulation` | `O(n) total across rounds` | [3D Visual](docs/visuals/problems/lc-2243-digit-sum-of-string.svg) · [C++](Daily%20leetcode/2243_calculate%20digit%20sym%20of%20a%20string.cpp) |
| `#079` | **[LC 2409 · Count Days Spent Together](docs/problems/lc-2409-count-days-spent-together.md)** | 🟢 Easy | `1D Day-of-Year Projection + Interval Overlap` | `O(1)` | [3D Visual](docs/visuals/problems/lc-2409-count-days-spent-together.svg) · [C++](Daily%20leetcode/Count_Days_Spend_Together.cpp) |
| `#080` | **[LC 2911 · Minimum Changes to Make K Semi-palindromes](docs/problems/lc-2911-k-semi-palindromes.md)** | 🔴 Hard | `Divisor-Stride Precompute + K-Partition DP` | `O(n³ log n + k · n²)` | [3D Visual](docs/visuals/problems/lc-2911-k-semi-palindromes.svg) · [C++](Daily%20leetcode/2911_minchangestomakeksemipalidnrome.cpp) |
| `#081` | **[LC 2914 · Minimum Changes to Make Binary String Beautiful](docs/problems/lc-2914-binary-string-beautiful.md)** | 🟡 Medium | `Greedy 2-Bit Pair Chunking` | `O(n)` | [3D Visual](docs/visuals/problems/lc-2914-binary-string-beautiful.svg) · [C++](Daily%20leetcode/2914_mininumberofchangestomakebinarystringbeautiful.cpp) |
| `#082` | **[LC 3041 · Maximize Consecutive Elements After Modification](docs/problems/lc-3041-max-consecutive-after-modification.md)** | 🔴 Hard | `Sort + Value-Chain DP (`dp[x+1] = dp[x] + 1`)` | `O(n log n)` | [3D Visual](docs/visuals/problems/lc-3041-max-consecutive-after-modification.svg) · [C++](Daily%20leetcode/3041_Maximize%20consecutive%20element%20an%20array%20after%20modification.cpp) |
| `#083` | **[LC 3360 · Stone Removal Game](docs/problems/lc-3360-stone-removal-game.md)** | 🟢 Easy | `Deterministic Forced-Move Parity Simulation` | `O(1) (at most 10 iterations)` | [3D Visual](docs/visuals/problems/lc-3360-stone-removal-game.svg) · [C++](Daily%20leetcode/3360_Stones_Removal_game.cpp) |
| `#084` | **[LC 3364 · Minimum Positive Sum Subarray](docs/problems/lc-3364-min-positive-sum-subarray.md)** | 🟢 Easy | `Bounded-Length Subarray Sweep (`l <= len <= r`)` | `O(n · r)` | [3D Visual](docs/visuals/problems/lc-3364-min-positive-sum-subarray.svg) · [C++](Daily%20leetcode/3364_Minimum_Positive_Sum_Subarraqy.cpp) |
| `#085` | **[LC 3411 · Maximum Subarray With Equal Products](docs/problems/lc-3411-max-subarray-equal-products.md)** | 🟢 Easy | `Number-Theory Collapse → Pairwise Coprime Sliding Window` | `O(n log M)` | [3D Visual](docs/visuals/problems/lc-3411-max-subarray-equal-products.svg) · [C++](Daily%20leetcode/3411_Maximum_subarraywitheqalproducts.cpp) |
| `#086` | **[LC 3693 · Climbing Stairs II (Quadratic Jump Cost)](docs/problems/lc-3693-climbing-stairs-ii.md)** | 🟡 Medium | `Rolling 3-State Backward DP (+1, +4, +9 Jumps)` | `O(n)` | [3D Visual](docs/visuals/problems/lc-3693-climbing-stairs-ii.svg) · [C++](Daily%20leetcode/3693ClimbingStair.cpp) |
| `#087` | **[LC 3789 · Minimum Cost to Acquire Required Items](docs/problems/lc-3789-min-cost-acquire-items.md)** | 🟢 Easy | `3-Vertex Linear Program Corner Check` | `O(1)` | [3D Visual](docs/visuals/problems/lc-3789-min-cost-acquire-items.svg) · [C++](Daily%20leetcode/3789_MinimumCostToAcquireRequiredItems.cpp) |
| `#088` | **[LC 3934 · Smallest Unique Subarray Length](docs/problems/lc-3934-smallest-unique-subarray.md)** | 🔴 Hard | `KMR Power-of-2 Doubling + Binary Search on Length` | `O(n log n)` | [3D Visual](docs/visuals/problems/lc-3934-smallest-unique-subarray.svg) · [C++](Daily%20leetcode/3934_smallestuniquesubarray.cpp) |
| `#089` | **[LC 3946 · Maximum Number of Sale Items (I)](docs/problems/lc-3946-max-sale-items-i.md)** | 🔴 Hard | `Divisor-Multiple Sieve + Baseline-Initialized 0/1 Knapsack` | `O(M log M + N · B)` | [3D Visual](docs/visuals/problems/lc-3946-max-sale-items-i.svg) · [C++](Daily%20leetcode/3946_maximumnumberofitems.cpp) |
| `#090` | **[LC 3947 · Maximum Number of Sale Items (II)](docs/problems/lc-3947-max-sale-items-ii.md)** | 🔴 Hard | `Divisor Multiples + Greedy Value-Density Cutoff (`p <= 2 * minP`)` | `O(n log n)` | [3D Visual](docs/visuals/problems/lc-3947-max-sale-items-ii.svg) · [C++](Daily%20leetcode/3947_maximumnumber%20ofitem%20sale%202/cpp) |

</details>

<details>
<summary><strong>Bit Manipulation & C++ Systems (12 problems)</strong> — click to expand recall index</summary>

| # | Problem &amp; Active-Recall Card | Difficulty | Pattern Trigger | Time | Assets |
| :---: | :--- | :---: | :--- | :---: | :---: |
| `#065` | **[Decimal to Binary Conversion](docs/problems/bit-decimal-to-binary.md)** | 🟢 Easy | `Repeated Division by 2 + Remainder Reversal` | `O(log n)` | [3D Visual](docs/visuals/problems/bit-decimal-to-binary.svg) · [C++](bit%20manipulation/convertbinary.cpp) |
| `#066` | **[Binary to Decimal Conversion](docs/problems/bit-binary-to-decimal.md)** | 🟢 Easy | `Positional Base-2 Power Accumulation` | `O(bits)` | [3D Visual](docs/visuals/problems/bit-binary-to-decimal.svg) · [C++](bit%20manipulation/bittodeci.cpp) |
| `#091` | **[Math Basics: Digit Count, Reverse, Palindrome & Euclidean GCD](docs/problems/cpp-basics-digits-palindrome-gcd.md)** | 🟢 Easy | `Base-10 Digit Peeling + Euclidean Modulo Reduction` | `O(log n)` | [3D Visual](docs/visuals/problems/cpp-basics-digits-palindrome-gcd.svg) · [C++](Basics/basics.cpp) |
| `#092` | **[Frequency Hashing with unordered_map](docs/problems/cpp-basics-frequency-hashing.md)** | 🟢 Easy | `O(1) Hash-Table Frequency Counting` | `O(n) average` | [3D Visual](docs/visuals/problems/cpp-basics-frequency-hashing.svg) · [C++](Basics/hashing.cpp) |
| `#093` | **[C++ STL Complete Reference (35 Containers & Algorithms)](docs/problems/cpp-stl-mastery-reference.md)** | 🟣 Concept | `Container Complexity & Iterator Selection Matrix` | `O(1) / O(log n) / O(n log n) by op` | [3D Visual](docs/visuals/problems/cpp-stl-mastery-reference.svg) · [C++](STL/basics.cpp) |
| `#094` | **[Nested Loop Patterns 1–10 (Pyramids & Diamonds)](docs/problems/cpp-patterns-basic-10.md)** | 🟢 Easy | `Outer Row → Inner (Spaces, Symbols, Symmetry) Formula` | `O(n²)` | [3D Visual](docs/visuals/problems/cpp-patterns-basic-10.svg) · [C++](Patterns/10Paterns.cpp) |
| `#095` | **[Advanced Patterns 11–25 (Mirrors, Butterflies, Concentric & Pascal)](docs/problems/cpp-patterns-advanced-11-25.md)** | 🟢 Easy | `Parity Checker, Mirror Gaps & Distance-to-Border` | `O(n²)` | [3D Visual](docs/visuals/problems/cpp-patterns-advanced-11-25.svg) · [C++](Patterns/AdvancePattern.cpp) |
| `#096` | **[C++ std::thread Basics & Parallel Partitioning](docs/problems/cpp-threading-parallel-basics.md)** | 🟡 Medium | `Fork-Join Parallel Worker Threads` | `O(N / P) wall-clock` | [3D Visual](docs/visuals/problems/cpp-threading-parallel-basics.svg) · [C++](Threading/1mutlithread.cpp) |
| `#097` | **[5 Ways to Create a std::thread in C++](docs/problems/cpp-threading-5-creation-ways.md)** | 🟢 Easy | `Callable Targets (Fn Ptr, Lambda, Functor, Member, Static)` | `O(1) dispatch` | [3D Visual](docs/visuals/problems/cpp-threading-5-creation-ways.svg) · [C++](Threading/methodesforthread.cpp) |
| `#098` | **[Mutex & Protecting a Critical Section (Race Condition Fix)](docs/problems/cpp-threading-mutex-critical-section.md)** | 🟡 Medium | `Mutual Exclusion Lock Around Shared State` | `O(N) serialized critical section` | [3D Visual](docs/visuals/problems/cpp-threading-mutex-critical-section.svg) · [C++](Threading/mutex.cpp) |
| `#099` | **[Non-Blocking Synchronization with mutex::try_lock()](docs/problems/cpp-threading-try-lock.md)** | 🟡 Medium | `Non-Blocking Lock Attempt & Fallback` | `O(1) non-blocking probe` | [3D Visual](docs/visuals/problems/cpp-threading-try-lock.svg) · [C++](Threading/trylock.cpp) |
| `#100` | **[All 7 C++ Try-Lock Variants (unique, std::try_lock, timed, shared, recursive)](docs/problems/cpp-threading-7-try-lock-variants.md)** | 🔴 Hard | `C++17 Concurrency Lock Taxonomy` | `O(1) / bounded timeout` | [3D Visual](docs/visuals/problems/cpp-threading-7-try-lock-variants.svg) · [C++](Threading/mutextrylock.cpp) |

</details>


---

## Visual Story Corner · Last Train Home (BFS Puzzle)

[![A bicycle courier pauses over a rain-soaked railway junction as the last green train pulls into the station.](docs/visuals/last-train.webp)](docs/last-train.md)

**[Last train home](docs/last-train.md)** · Six stations, one closing track. How much longer is the courier's ride to the night market after midnight? Solve it yourself before unfolding the BFS timetable.

<details>
<summary><strong>Classic Editorial Isometric Traces (Original Notebook Trio)</strong></summary>

<br/>

<a href="docs/problems/array-medium-spiral-matrix.md">
  <picture>
    <source media="(max-width: 600px) and (prefers-reduced-motion: reduce)" srcset="docs/visuals/spiral-mobile-still.svg">
    <source media="(prefers-reduced-motion: reduce)" srcset="docs/visuals/spiral-still.svg">
    <source media="(max-width: 600px)" srcset="docs/visuals/spiral-mobile.svg">
    <img src="docs/visuals/spiral.svg" alt="Spiral traversal of a numbered 4 by 4 matrix." width="100%">
  </picture>
</a>

<br/>

<a href="docs/problems/sort-selection-sort.md"><img src="docs/visuals/selection.svg" width="48%" alt="Selection sort first pass isometric trace"></a>
<a href="docs/problems/graph-bfs-traversal.md"><img src="docs/visuals/bfs.svg" width="48%" alt="Breadth-first search isometric trace"></a>

</details>

---

## Enable the Live Interactive 3D Recall Studio

You can run the 3D Interactive Studio in two ways:
- **Locally (instant, zero setup):** Open [`docs/index.html`](docs/index.html) directly in Chrome / Edge / Firefox — all 100 problems, 3D animations, and C++ solutions work 100% offline.
- **On GitHub Pages:** Go to **Settings → Pages → Build and deployment → Branch: `main`, Folder: `/docs`** to publish your live 3D DSA Recall Studio at `https://yashwant938.github.io/DSA/`.

> Regenerate all 102 animated 3D SVGs, 100 active-recall cards, topic hubs, and studio data anytime with: `python scripts/build_atlas.py`
