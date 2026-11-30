"""
Brute Force -> Optimization Leap -> Optimal Interview Ladders for all 100 DSA Modules.
Gives every problem a crisp 15-second interview evolution roadmap so you immediately
recall WHY the optimal approach beats naive alternatives.
"""

LADDERS = {
    # Arrays · Easy
    "array-easy-largest-element": ("Sort array & read `a[n-1]` → `O(n log n)`", "Only rank-1 matters; skip full ordering via 1 running scalar", "Single-pass `maxi` scan → `O(n)` / `O(1)`"),
    "array-easy-second-largest": ("Sort & scan backward for first `< max` → `O(n log n)`", "Cascade old gold into silver whenever a new max arrives", "Single-pass `(maxi, smaxi)` → `O(n)` / `O(1)`"),
    "array-easy-linear-search": ("Check every index without early exit → `O(n)`", "Short-circuit immediately upon hitting `nums[i] == k`", "Early-exit linear scan → `O(n)` / `O(1)`"),
    "array-easy-left-rotate": ("Rotate by 1 step `k` times → `O(n·k)`, or temp array → `O(n)` space", "Apply reversal identity `(A^R B^R)^R = BA` in-place", "3 in-place `reverse()` calls → `O(n)` / `O(1)`"),
    "array-easy-remove-duplicates": ("Insert into `std::set` then copy back → `O(n log n)` / `O(n)`", "Duplicates are adjacent once sorted; write head overwrites in-place", "Slow/fast read-write pointers → `O(n)` / `O(1)`"),
    "array-easy-move-zeroes": ("Copy non-zeros into temp vector + pad zeroes → `O(n)` space", "Swap each non-zero directly into the next `write` slot", "Order-preserving slow/fast swap → `O(n)` / `O(1)`"),
    "array-easy-max-consecutive-ones": ("Test every subarray `[i..j]` for all-1s → `O(n²)`", "Any `0` severs earlier streaks; reset running counter to 0", "Single-pass streak tracker → `O(n)` / `O(1)`"),
    "array-easy-union-sorted-arrays": ("Push both arrays into `std::set` → `O((n+m) log(n+m))`", "Exploit sorted order with two pointers + `ans.back()` dedup", "Two-pointer zipper merge → `O(n + m)` / `O(n + m)`"),
    "array-easy-intersection-sorted-arrays": ("Nested loop checking every pair → `O(n · m)`", "Advance whichever pointer holds the smaller value; stop on either end", "Lockstep two-pointer scan → `O(n + m)` / `O(1)`"),

    # Arrays · Medium
    "array-medium-sort-012": ("Library sort `O(n log n)` or 2-pass count & rewrite", "Partition into 3 live zones `[0s | 1s | unknown | 2s]` in 1 pass", "Dutch National Flag (`L, M, R`) → `O(n)` / `O(1)`"),
    "array-medium-two-sum": ("Test every pair `(i, j)` → `O(n²)`", "Store visited elements in hash map and probe `k - nums[i]`", "1-pass complement hash map → `O(n)` / `O(n)`"),
    "array-medium-majority-element": ("Hash map frequency count → `O(n)` space, or sort → `O(n log n)`", "Cancel pairs of differing elements 1-for-1; >50% majority must survive", "Boyer-Moore Voting + verify → `O(n)` / `O(1)`"),
    "array-medium-stock-buy-sell": ("Test every `(buy, sell)` pair → `O(n²)` or prefix/suffix arrays `O(n)` space", "Only the cheapest past valley matters when selling today", "Single-pass `minPrice` tracker → `O(n)` / `O(1)`"),
    "array-medium-rearrange-by-sign": ("Split into `pos[]` & `neg[]` then merge (2 passes)", "Directly route positives to `0,2,4...` and negatives to `1,3,5...`", "1-pass dual-stride placement → `O(n)` / `O(n)`"),
    "array-medium-next-permutation": ("Generate all `n!` permutations & sort → `O(n · n!)`", "Find rightmost dip, swap smallest ceiling on right, reverse descending tail", "3-step in-place dip+reverse → `O(n)` / `O(1)`"),
    "array-medium-leaders-in-array": ("For each `i`, scan `[i+1..n-1]` → `O(n²)`", "Walk right-to-left carrying one `maxRight` skyline scalar", "Right-to-left suffix max → `O(n)` / `O(1)` extra"),
    "array-medium-longest-consecutive-sequence": ("Sort then scan runs → `O(n log n)`", "Hash set + launch chain count ONLY from heads (`x - 1 ∉ set`)", "Set chain-head expansion → `O(n)` / `O(n)`"),
    "array-medium-single-number": ("Hash map or frequency array → `O(n)` / `O(max)` space", "XOR cancels every twin (`a ^ a = 0`) leaving only the unique value", "Single-pass bitwise XOR → `O(n)` / `O(1)`"),
    "array-medium-longest-subarray-sum-k": ("Check all subarrays `[i..j]` → `O(n²)`", "Monotonic positives shrink with 2 pointers; arbitrary ints use earliest prefix map", "Sliding window / Prefix map → `O(n)` / `O(1)` or `O(n)`"),
    "array-medium-count-subarrays-sum-k": ("Compute every subarray sum `[i..j]` → `O(n²)`", "Count earlier prefixes equal to `preSum - k` via frequency map (`mpp[0]=1`)", "Prefix sum + freq hash map → `O(n)` / `O(n)`"),
    "array-medium-set-matrix-zeroes": ("Allocate extra `row[m]` & `col[n]` arrays → `O(m + n)` space", "Repurpose row 0 & col 0 in-place as marker strips + `col0` scalar", "In-place border markers → `O(m · n)` / `O(1)`"),
    "array-medium-rotate-matrix-90": ("Copy into new `n × n` matrix at `res[c][n-1-r]` → `O(n²)` space", "Decompose 90° CW into two in-place reflections: Transpose + Reverse rows", "Transpose + row reverse → `O(n²)` / `O(1)`"),
    "array-medium-spiral-matrix": ("Visited matrix + direction-turn simulation → `O(m · n)` space", "Maintain 4 shrinking wall indices (`top, right, bottom, left`)", "4-boundary inward peel → `O(m · n)` / `O(1)`"),

    # Arrays · Hard
    "array-hard-kadane-max-subarray": ("Evaluate all `n(n+1)/2` subarray sums → `O(n²)`", "Negative prefix sum is pure debt — drop it (`sum = 0`) immediately", "Kadane's greedy reset → `O(n)` / `O(1)`"),
    "array-hard-3sum": ("Triple nested loop + set dedup → `O(n³ log n)`", "Sort, anchor `i`, squeeze sorted `L`/`R` pointers while skipping dups", "Sort + anchor + 2 pointers → `O(n²)` / `O(1)`"),
    "array-hard-majority-n-by-3": ("Hash map frequency counts → `O(n)` space", "At most 2 elements exceed `n/3`; cancel triples of 3 distinct elements", "2-slot Boyer-Moore + verify → `O(n)` / `O(1)`"),
    "array-hard-count-subarrays-xor-k": ("Nested XOR loop over all `[i..j]` → `O(n²)`", "XOR is self-inverse: look up earlier prefix `xr ^ k` in hash map", "Prefix XOR + freq map → `O(n)` / `O(n)`"),
    "array-hard-merge-intervals": ("Repeated pairwise overlap checks → `O(n²)`", "Sort by start so every overlapping span sits right next to `ans.back()`", "Sort + 1-pass roof merge → `O(n log n)` / `O(n)`"),
    "array-hard-merge-without-extra-space": ("Allocate `n+m` merge array then copy back → `O(n+m)` space", "Treat `arr1+arr2` as 1 virtual array & Shell-sort with halving `gap`", "Gap-Method in-place merge → `O((n+m)log(n+m))` / `O(1)`"),
    "array-hard-find-repeating-and-missing": ("Frequency array `cnt[n+1]` → `O(n)` space", "Form two exact equations from `S - Sn = x - y` and `S2 - S2n = x² - y²`", "Sum + Sum-of-Squares algebra → `O(n)` / `O(1)`"),
    "array-hard-max-product-subarray": ("Test all subarrays `[i..j]` → `O(n²)`", "Zeroes split islands; optimal product is always a prefix or suffix of an island", "Bidirectional prefix & suffix → `O(n)` / `O(1)`"),

    # Binary Search
    "bsearch-classic-binary-search": ("Linear scan left-to-right → `O(n)`", "Sorted monotonicity discards half the range at every `mid` probe", "Classic halving `[L..R]` → `O(log n)` / `O(1)`"),
    "bsearch-lower-bound": ("Linear scan for first `>= target` → `O(n)`", "Snapshot `ans = mid` on valid hit and keep pushing `R = mid - 1`", "Leftmost boundary search → `O(log n)` / `O(1)`"),
    "bsearch-upper-bound": ("Linear scan for first `> target` → `O(n)`", "Same boundary template with strict `>` gliding past all duplicates", "Strict-greater boundary → `O(log n)` / `O(1)`"),
    "bsearch-first-and-last-occurrence": ("Linear scan or binary search then linear expand → `O(n)` worst", "Compose `first = lowerBound(x)` and `last = upperBound(x) - 1`", "Dual boundary search → `O(log n)` / `O(1)`"),
    "bsearch-rotated-sorted-array": ("Linear scan → `O(n)`", "At least one side of `mid` is strictly sorted; test containment on it", "Half-sorted elimination → `O(log n)` / `O(1)`"),

    # Sliding Window
    "sw-constant-window": ("Re-sum all `k` elements at every start → `O(n · k)`", "Subtract leaving `a[r-k]` and add entering `a[r]` in O(1)", "Fixed-frame incremental slide → `O(n)` / `O(1)`"),
    "sw-longest-subarray-sum-leq-k": ("Nested loop over all `[i..j]` → `O(n²)`", "Non-negative monotonicity lets `L` & `R` only march forward", "Elastic sliding window → `O(n)` / `O(1)`"),
    "sw-max-points-from-cards": ("Try all `k+1` splits by re-summing each → `O(k²)`", "Take first `k` from left, then trade 1 left card for 1 right card `k` times", "Prefix-to-suffix trade window → `O(k)` / `O(1)`"),
    "sw-longest-substring-no-repeat": ("Check uniqueness of every substring → `O(n³)`", "Store `lastSeen[256]` and teleport `L = lastSeen[c] + 1` on collision", "Jump-pointer window → `O(n)` / `O(1)`"),
    "sw-max-consecutive-ones-iii": ("Try flipping every `k`-subset of zeroes → exponential / `O(n²)`", "Reframe as longest window containing `<= k` zeroes", "At-most-K-zeroes window → `O(n)` / `O(1)`"),
    "sw-fruit-into-baskets": ("Check distinct count of every subarray → `O(n²)`", "Track live counts in frequency map; shrink when `mpp.size() > 2`", "At-most-2-distinct window → `O(n)` / `O(1)`"),
    "sw-longest-substring-at-most-k-distinct": ("Check all substrings with a set → `O(n²)`", "Non-shrinking high-water window with frequency map & zero-key erase", "At-most-K-distinct window → `O(n)` / `O(k)`"),
    "sw-substrings-containing-all-three": ("Check every substring `[i..j]` for `a,b,c` → `O(n²)`", "Every prefix ending at `i` starting at `0..min(last[a,b,c])` is valid", "Last-seen min-index math → `O(n)` / `O(1)`"),
    "sw-longest-repeating-char-replacement": ("Test every substring & recompute `maxFreq` → `O(26·n²)`", "Window valid iff `len - maxFreq <= k`; keep monotonic high-water `maxFreq`", "Dominant-freq O(n) window → `O(n)` / `O(1)`"),
    "sw-binary-subarrays-with-sum": ("Prefix sum hash map → `O(n)` space, or nested loops → `O(n²)`", "Rewrite `exact(G) = atMost(G) - atMost(G - 1)` for O(1) space!", "Dual atMost subtraction → `O(n)` / `O(1)`"),
    "sw-subarrays-k-different-integers": ("Count distinct ints in every `[i..j]` → `O(n²)`", "Direct `== k` window fails on shrink; subtract `atMost(k) - atMost(k-1)`", "Exact-K = atMost(K)-atMost(K-1) → `O(n)` / `O(k)`"),

    # Sorting
    "sort-bubble-sort": ("Always run full `n²` nested comparisons", "Shrink inner bound `n - 1 - i` + break immediately on a 0-swap pass", "Early-exit Bubble Sort → `O(n)` best / `O(n²)` worst"),
    "sort-selection-sort": ("Repeatedly find min & copy to new array → `O(n)` space", "Swap suffix minimum straight into slot `i` (≤ `n - 1` total writes)", "In-place Selection Sort → `O(n²)` / `O(1)`"),
    "sort-insertion-sort": ("Swap all the way back to index 0 unconditionally → `O(n²)` always", "Shift elements right while `vec[j] > key` and stop on first `<= key`", "Shift Insertion Sort → `O(n)` nearly sorted / `O(1)`"),
    "sort-merge-sort": ("Quadratic comparison sorts → `O(n²)` worst case", "Halve recursively (`log n` depth) + linear O(n) stable zipper merge", "Divide-and-Conquer Merge Sort → `O(n log n)` / `O(n)`"),
    "sort-quick-sort": ("Merge Sort needs `O(n)` temp buffer", "Partition around pivot in-place BEFORE recursing for cache locality", "Hoare-partition Quick Sort → `O(n log n)` avg / `O(log n)` stack"),
    "sort-recursive-bubble-selection": ("Iterative nested loops", "Replace outer pass loop with recursive call shrinking range by 1", "Tail-recursive passes → `O(n²)` / `O(n)` stack"),

    # Graphs
    "graph-bfs-traversal": ("Repeated distance relaxation → `O(V · E)`", "FIFO queue visits nodes in strict hop-distance order; mark ON PUSH", "Queue BFS wavefront → `O(V + E)` / `O(V)`"),
    "graph-dfs-traversal": ("Adjacency-matrix full row scans → `O(V²)`", "Adjacency list + recursive deep dive marking visited once per node", "Recursive DFS traversal → `O(V + E)` / `O(V)`"),
    "graph-connected-components": ("Run BFS/DFS from every vertex without shared `vis[]` → `O(V(V+E))`", "Share one `vis[]` across outer `0..V-1` loop; count fresh launches", "Multi-source DFS sweep → `O(V + E)` / `O(V + E)`"),
    "graph-number-of-islands": ("Re-flood overlapping land tiles repeatedly", "Scan grid once; every unvisited `'1'` increments count & floods whole island", "Grid BFS/DFS flood → `O(R · C)` / `O(R · C)`"),
    "graph-flood-fill": ("Iterative full-grid neighbor relaxation passes → `O((RC)²)`", "Guard `orig == new`, then 4-way DFS recoloring connected pixels once", "Single-pass 4-way DFS → `O(R · C)` / `O(R · C)`"),
    "graph-prims-mst": ("Scan all crossing edges every step → `O(V²)`", "Min-heap extracts lightest frontier edge lazily; mark `inMST` ON POP", "Min-Heap Prim's MST → `O(E log V)` / `O(V + E)`"),

    # Strings & Recursion
    "string-kmp-pattern-matching": ("Restart pattern at `j=0` & back up text `i` on mismatch → `O(n · m)`", "Precompute LPS border table so `j = lps[j-1]` without ever rewinding `i`", "KMP Prefix Automaton → `O(n + m)` / `O(m)`"),
    "rec-basic-recursion-backtracking": ("Manual loop + reverse buffer", "Place work BEFORE call for top-down (`N..1`) or AFTER call for unwind (`1..N`)", "Pre/Post-call recursion → `O(n)` / `O(n)` stack"),
    "rec-sum-of-n-numbers": ("Recompute partial sums repeatedly", "Carry accumulator downward (`f(n-1, sum+n)`) or return `n + f(n-1)`", "Parameterized/Functional → `O(n)` (Closed form `O(1)`)"),
    "rec-reverse-array": ("Copy into new reversed vector → `O(n)` space", "Swap `a[L]` with mirror `a[n - 1 - L]` until `L >= n / 2`", "Single-index mirror recursion → `O(n)` / `O(n)` stack"),
    "rec-fibonacci-memoized": ("Plain recursion `f(n-1) + f(n-2)` → `O(2ⁿ)` exponential blowup!", "Cache each state in `dp[n]` on first visit to prune duplicate subtrees", "Top-down DP memoization → `O(n)` / `O(n)` (or `O(1)` iterative)"),

    # Bit Manipulation & C++ Systems
    "bit-decimal-to-binary": ("Trial-subtract every power of 2 up to `2^30`", "Peel LSB via `n & 1`, shift `n >>= 1`, then reverse remainders", "Division-by-2 bit peel → `O(log n)` / `O(log n)`"),
    "bit-binary-to-decimal": ("Call `pow(2, k)` (floating-point!) at each bit", "Carry integer `base <<= 1` or Horner's rule `dec = (dec << 1) | bit`", "Positional shift accumulation → `O(bits)` / `O(1)`"),
    "cpp-basics-digits-palindrome-gcd": ("Subtraction Euclid `gcd(a-b, b)` → `O(max(a,b))` TLE on `(10⁹, 1)`", "Replace repeated subtraction with modulo `gcd(b, a % b)`", "Modulo Euclidean GCD → `O(log min(a,b))` / `O(1)`"),
    "cpp-basics-frequency-hashing": ("For each query scan full array → `O(n · Q)`", "Pre-tally frequencies once into hash buckets for O(1) lookup", "`unordered_map` tally → `O(n)` / `O(k)`"),
    "cpp-stl-mastery-reference": ("Hand-rolling linked lists, heaps, & trees from scratch", "Pick the exact STL backing structure matching your dominant op", "35 STL primitives → `O(1)` / `O(log n)`"),
    "cpp-patterns-basic-10": ("Hardcoding string lines or nested conditionals", "Express `spaces(i)` and `symbols(i)` directly as linear formulas of row `i`", "Row-indexed coordinate math → `O(n²)` / `O(1)`"),
    "cpp-patterns-advanced-11-25": ("Separate `if/else` walls for every quadrant of concentric grid", "Compute cell height directly from `min(top, left, bottom, right)` border distance", "Distance-to-wall formula → `O(n²)` / `O(1)`"),
    "cpp-threading-parallel-basics": ("Single-threaded sequential scan of odd + even → `O(N)` wall time", "Fork 2 independent `std::thread` workers on separate cores, then `.join()`", "Fork-Join parallel workers → `O(N / P)` wall time"),
    "cpp-threading-5-creation-ways": ("Restricting threading only to global free functions", "Use `std::invoke` support across FnPtr, Lambda, Functor, `&Cls::mem` & Static", "5 C++ callable idioms + `std::ref` → `O(1)` dispatch"),
    "cpp-threading-mutex-critical-section": ("Unsynchronized `counter++` causes silent data-race lost updates", "Wrap shared mutation in RAII `std::lock_guard<std::mutex>` (exception-safe!)", "RAII mutex critical section → 100% deterministic"),
    "cpp-threading-try-lock": ("Blocking `mtx.lock()` stalls thread for full 2s critical section", "Probe latch via `mtx.try_lock()` and execute non-blocking fallback if busy", "Non-blocking `try_lock` → `O(1)` immediate return"),
    "cpp-threading-7-try-lock-variants": ("Locking `a.lock(); b.lock();` in opposing orders risks deadlock", "Use atomic rollback `std::try_lock(a,b)`, `timed_mutex`, & `shared_mutex` RW gates", "C++17 lock taxonomy → deadlock-free concurrency"),

    # Daily LeetCode (24)
    "lc-301-remove-invalid-parentheses": ("BFS deleting every char with huge `unordered_set<string>` dedup", "2-pass DFS (forward `)`, backward `(`) skipping consecutive identical deletions", "Zero-set 2-pass pruned DFS → optimal minimal tree"),
    "lc-453-min-moves-equal-array": ("Simulate incrementing `n - 1` elements step-by-step → `O(n · maxVal)` TLE", "Invert frame of reference: `+1` to `n-1` elements == `-1` to 1 element!", "Sum excess above `min` → `O(n)` / `O(1)`"),
    "lc-856-score-of-parentheses": ("Recursive string splitting finding balanced pivots → `O(n²)`", "Push outer context on `'('`; combine `st.top() + max(2*res, 1)` on `')'`", "Context stack (or `O(1)` depth-bit sum) → `O(n)`"),
    "lc-1021-remove-outermost-parentheses": ("Maintain explicit stack + slice primitive substrings → `O(n)` space", "Track single `opened` depth counter skipping `0→1` and `1→0` boundary chars", "Depth-counter filter → `O(n)` / `O(1)` extra"),
    "lc-1267-count-servers-communicate": ("Run BFS/DFS or check entire row+col per server → `O(mn(m+n))`", "Pre-tally `rowCount[i]` and `colCount[j]` in 1 pass, then O(1) check `> 1`", "Row/Col degree projection → `O(m · n)` / `O(m + n)`"),
    "lc-1357-apply-discount-every-n-orders": ("Linear scan `products[]` on every item in `getBill` → `O(M · P)`", "Pre-index `price[id] = cost` in `unordered_map` + `customers % n == 0` check", "Hash-indexed `Cashier` → `O(M)` per bill"),
    "lc-1524-subarrays-with-odd-sum": ("Test all `n(n+1)/2` subarray sums → `O(n²)` TLE", "Odd sum ⇔ opposite prefix parities; count with 2 scalars `even=1, odd=0`", "Prefix parity buckets → `O(n)` / `O(1)`"),
    "lc-1606-busiest-servers": ("Linear scan `k` servers cyclically per request → `O(n · k)` TLE", "Busy min-heap releases servers into Free min-heap keyed by cyclic next-turn!", "Dual Min-Heaps (cyclic turn) → `O(n log k)` / `O(k)`"),
    "lc-1882-process-tasks-using-servers": ("Scan all servers per task + tick clock by +1 → `O(m · n)` TLE", "Dual min-heaps (`free` by weight, `busy` by freeAt); jump time if `free` empty", "Unified Dual Min-Heaps → `O((n+m) log n)` / `O(n)`"),
    "lc-2076-restricted-friend-requests": ("Re-scan all `R` restrictions per request after tentative DSU union → `O(Q · R)`", "Maintain `bitset<1000>` `friends` & `banned` per leader; test `(F[u] & B[v]).none()`!", "DSU + 64-bit word Bitset → `O(Q · n/64)`"),
    "lc-2124-all-as-before-bs": ("Find `lastA` and `firstB` separately or sort & compare → `O(n log n)`", "Valid iff forbidden transition `\"ba\"` never appears (single `seenB` latch)", "Single-pass `seenB` scan → `O(n)` / `O(1)`"),
    "lc-2243-digit-sum-of-string": ("Convert giant digit chunks to integers (overflows 64-bit!)", "Sum `s[j] - '0'` directly per stride-`k` chunk and build next string", "Chunk-and-compress loop → `O(n)` / `O(n)`"),
    "lc-2409-count-days-spent-together": ("Messy multi-month calendar if/else branches", "Project `MM-DD` to scalar day `1..365` and take `max(0, min(b,d) - max(a,c) + 1)`", "1D day projection + overlap → `O(1)` / `O(1)`"),
    "lc-2911-k-semi-palindromes": ("Recompute semi-palindrome cost inside every DP transition → `O(k · n⁴)` TLE", "Decouple: precompute `cost[i][j]` over divisors `d | L`, then 1D rolling K-partition DP", "Divisor peel + rolling DP → `O(n³ log n + k·n²)`"),
    "lc-2914-binary-string-beautiful": ("DP over even prefix cuts & target bit (`0`/`1`) → `O(n)` space", "Every even uniform partition breaks into independent 2-char pairs!", "Pair-chunk mismatch count → `O(n)` / `O(1)`"),
    "lc-3041-max-consecutive-after-modification": ("Backtracking `0/+1` choices → `O(2ⁿ)`, or 2D index+binary-search DP", "Sort `nums`; update `dp[x+1] = dp[x]+1` BEFORE `dp[x] = dp[x-1]+1`", "Sort + Value-Chain DP → `O(n log n)` / `O(n)`"),
    "lc-3360-stone-removal-game": ("Full game-tree minimax recursion (unnecessary — 0 choices!)", "Moves are forced (`10,9,8,...`); Alice wins iff total moves is ODD", "Forced-move parity loop → `O(1)` (≤10 steps)"),
    "lc-3364-min-positive-sum-subarray": ("Re-sum every `[i..j]` slice from scratch → `O(n³)`", "Accumulate running `sum` per start `i` and break as soon as `len > r`", "Bounded running sweep → `O(n · r)` / `O(1)`"),
    "lc-3411-max-subarray-equal-products": ("Compute `prod`, `gcd`, `lcm` over all subarrays (64-bit overflow trap!)", "For `len >= 3`, `prod == gcd*lcm` ⇔ pairwise coprime (`gcd(prod, x) == 1`)!", "Coprime sliding window → `O(n log M)` / `O(1)`"),
    "lc-3693-climbing-stairs-ii": ("Recursive 3-way branching → `O(3ⁿ)` TLE, or full `dp[n]` array", "Only next 3 steps matter → roll 3 scalars `a, b, c` with `+1, +4, +9`", "Rolling 3-state DP → `O(n)` / `O(1)`"),
    "lc-3789-min-cost-acquire-items": ("Loop over `b = 0..max(need1,need2)` bundles → `O(10⁹)` TLE", "Piecewise-linear cost hits its minimum at one of 3 vertices: `{0, min, max}`", "3-corner exact `long long` math → `O(1)` / `O(1)`"),
    "lc-3934-smallest-unique-subarray": ("Hash all `O(n²)` substrings → `O(n³)` TLE (or risky collision-prone rolling hash)", "Binary search monotonic length `L` + exact KMR overlapping `2^k`-block IDs!", "KMR doubling + BS on length → `O(n log n)`"),
    "lc-3946-max-sale-items-i": ("Unbounded + 0/1 mixed DP over all items × copies → TLE", "Sieve multiple gains `O(M log M)`, seed `best[m] = m / cheapest`, prune & run 0/1 knapsack", "Sieve + baseline 0/1 Knapsack → `O(M log M + N·B)`"),
    "lc-3947-max-sale-items-ii": ("0/1 Knapsack over `budget = 10⁹` → OOM & TLE!", "Each bonus buys 2 items for `p` — beats `minP` iff `p <= 2 * minP`! Sort & take greedily", "Sieve + Greedy `p <= 2*minP` → `O(n log n)` / `O(n)`"),
}
