# Daily LeetCode Arena (24 Active-Recall Modules)

> **[← Back to DSA 3D Atlas](../README.md)** · **[Open Interactive 3D Recall Studio](../docs/index.html)**

24 real contest & daily problems spanning Dual Heaps, DSU+Bitset, KMR, Knapsack & DP.

## Animated 3D Visual Anchors

<table>
<tr>
<td width="50%" valign="top">
<a href="../docs/problems/lc-301-remove-invalid-parentheses.md"><img src="../docs/visuals/problems/lc-301-remove-invalid-parentheses.svg" alt="LC 301 · Remove Invalid Parentheses" width="100%" /></a><br/>
<strong><a href="../docs/problems/lc-301-remove-invalid-parentheses.md">#067 · LC 301 · Remove Invalid Parentheses</a></strong><br/>
<sub><code>Two-Pass Balance DFS (Forward `)` then Backward `(`)</code> · O(2^n) worst (heavily pruned)</sub>
</td>
<td width="50%" valign="top">
<a href="../docs/problems/lc-453-min-moves-equal-array.md"><img src="../docs/visuals/problems/lc-453-min-moves-equal-array.svg" alt="LC 453 · Minimum Moves to Equal Array Elements" width="100%" /></a><br/>
<strong><a href="../docs/problems/lc-453-min-moves-equal-array.md">#068 · LC 453 · Minimum Moves to Equal Array Elements</a></strong><br/>
<sub><code>Relative Frame-of-Reference Inversion</code> · O(n)</sub>
</td>
</tr>
<tr>
<td width="50%" valign="top">
<a href="../docs/problems/lc-856-score-of-parentheses.md"><img src="../docs/visuals/problems/lc-856-score-of-parentheses.svg" alt="LC 856 · Score of Parentheses" width="100%" /></a><br/>
<strong><a href="../docs/problems/lc-856-score-of-parentheses.md">#069 · LC 856 · Score of Parentheses</a></strong><br/>
<sub><code>Context-Saving Stack (`st.top() + max(2*res, 1)`)</code> · O(n)</sub>
</td>
<td width="50%" valign="top">
<a href="../docs/problems/lc-1021-remove-outermost-parentheses.md"><img src="../docs/visuals/problems/lc-1021-remove-outermost-parentheses.svg" alt="LC 1021 · Remove Outermost Parentheses" width="100%" /></a><br/>
<strong><a href="../docs/problems/lc-1021-remove-outermost-parentheses.md">#070 · LC 1021 · Remove Outermost Parentheses</a></strong><br/>
<sub><code>Nesting Depth Counter (`opened`)</code> · O(n)</sub>
</td>
</tr>
</table>

## Complete Active-Recall Checklist

Click any problem title to open its **Active-Recall Study Card** (with animated 3D visual, progressive hidden recall hints, step-by-step trace, and verified C++ answer).

| # | Problem &amp; Recall Card | Difficulty | Pattern Trigger | Time | Links |
| :---: | :--- | :---: | :--- | :---: | :---: |
| `#067` | **[LC 301 · Remove Invalid Parentheses](../docs/problems/lc-301-remove-invalid-parentheses.md)** | 🔴 Hard | `Two-Pass Balance DFS (Forward `)` then Backward `(`)` | `O(2^n) worst (heavily pruned)` | [3D SVG](../docs/visuals/problems/lc-301-remove-invalid-parentheses.svg) · [C++](removeInalidparanthesis.cpp.txt) |
| `#068` | **[LC 453 · Minimum Moves to Equal Array Elements](../docs/problems/lc-453-min-moves-equal-array.md)** | 🟡 Medium | `Relative Frame-of-Reference Inversion` | `O(n)` | [3D SVG](../docs/visuals/problems/lc-453-min-moves-equal-array.svg) · [C++](435MinimumMovesEqualarray.cpp) |
| `#069` | **[LC 856 · Score of Parentheses](../docs/problems/lc-856-score-of-parentheses.md)** | 🟡 Medium | `Context-Saving Stack (`st.top() + max(2*res, 1)`)` | `O(n)` | [3D SVG](../docs/visuals/problems/lc-856-score-of-parentheses.svg) · [C++](856-score-of-parentheses.cpp) |
| `#070` | **[LC 1021 · Remove Outermost Parentheses](../docs/problems/lc-1021-remove-outermost-parentheses.md)** | 🟢 Easy | `Nesting Depth Counter (`opened`)` | `O(n)` | [3D SVG](../docs/visuals/problems/lc-1021-remove-outermost-parentheses.svg) · [C++](removeoutermostchar.cpp) |
| `#071` | **[LC 1267 · Count Servers that Communicate](../docs/problems/lc-1267-count-servers-communicate.md)** | 🟡 Medium | `Row & Column Degree Projection (2-Pass)` | `O(m · n)` | [3D SVG](../docs/visuals/problems/lc-1267-count-servers-communicate.svg) · [C++](1267_Count_server_that%20communicate.cpp) |
| `#072` | **[LC 1357 · Apply Discount Every n Orders](../docs/problems/lc-1357-apply-discount-every-n-orders.md)** | 🟡 Medium | `Stateful Class Design + Price Hash Map + Modulo Trigger` | `O(P) init, O(M) per getBill` | [3D SVG](../docs/visuals/problems/lc-1357-apply-discount-every-n-orders.svg) · [C++](1357_applydiscounteveryinorder.cpp) |
| `#073` | **[LC 1524 · Number of Sub-arrays With Odd Sum](../docs/problems/lc-1524-subarrays-with-odd-sum.md)** | 🟡 Medium | `Prefix Sum Parity Counter (Even vs Odd)` | `O(n)` | [3D SVG](../docs/visuals/problems/lc-1524-subarrays-with-odd-sum.svg) · [C++](1524_Number%20of%20sub%20array%20with%20odd.cpp) |
| `#074` | **[LC 1606 · Find Servers That Handled Most Number of Requests](../docs/problems/lc-1606-busiest-servers.md)** | 🔴 Hard | `Dual Min-Heaps with Circular Next-Turn Key` | `O(n log k)` | [3D SVG](../docs/visuals/problems/lc-1606-busiest-servers.svg) · [C++](1606_find%20servers%20that%20handled%20most%20number%20iof%20request.cpp) |
| `#075` | **[LC 1882 · Process Tasks Using Servers](../docs/problems/lc-1882-process-tasks-using-servers.md)** | 🟡 Medium | `Dual Min-Heaps (Free by Weight vs Busy by FreeTime)` | `O((n + m) log n)` | [3D SVG](../docs/visuals/problems/lc-1882-process-tasks-using-servers.svg) · [C++](1882processtaskUSisngServesr.cpp) |
| `#076` | **[LC 2076 · Process Restricted Friend Requests](../docs/problems/lc-2076-restricted-friend-requests.md)** | 🔴 Hard | `Disjoint Set Union (DSU) + Bitset Conflict Masking` | `O(Q · (n / 64))` | [3D SVG](../docs/visuals/problems/lc-2076-restricted-friend-requests.svg) · [C++](2076_processrestirctredfriendsreq.cpp) |
| `#077` | **[LC 2124 · Check if All A's Appears Before All B's](../docs/problems/lc-2124-all-as-before-bs.md)** | 🟢 Easy | `Forbidden Transition (`"ba"`) Single-Flag Scan` | `O(n)` | [3D SVG](../docs/visuals/problems/lc-2124-all-as-before-bs.svg) · [C++](2124_checkifallaappearsbeforeallb.cpp) |
| `#078` | **[LC 2243 · Calculate Digit Sum of a String](../docs/problems/lc-2243-digit-sum-of-string.md)** | 🟢 Easy | `Iterative Chunk-and-Compress Simulation` | `O(n) total across rounds` | [3D SVG](../docs/visuals/problems/lc-2243-digit-sum-of-string.svg) · [C++](2243_calculate%20digit%20sym%20of%20a%20string.cpp) |
| `#079` | **[LC 2409 · Count Days Spent Together](../docs/problems/lc-2409-count-days-spent-together.md)** | 🟢 Easy | `1D Day-of-Year Projection + Interval Overlap` | `O(1)` | [3D SVG](../docs/visuals/problems/lc-2409-count-days-spent-together.svg) · [C++](Count_Days_Spend_Together.cpp) |
| `#080` | **[LC 2911 · Minimum Changes to Make K Semi-palindromes](../docs/problems/lc-2911-k-semi-palindromes.md)** | 🔴 Hard | `Divisor-Stride Precompute + K-Partition DP` | `O(n³ log n + k · n²)` | [3D SVG](../docs/visuals/problems/lc-2911-k-semi-palindromes.svg) · [C++](2911_minchangestomakeksemipalidnrome.cpp) |
| `#081` | **[LC 2914 · Minimum Changes to Make Binary String Beautiful](../docs/problems/lc-2914-binary-string-beautiful.md)** | 🟡 Medium | `Greedy 2-Bit Pair Chunking` | `O(n)` | [3D SVG](../docs/visuals/problems/lc-2914-binary-string-beautiful.svg) · [C++](2914_mininumberofchangestomakebinarystringbeautiful.cpp) |
| `#082` | **[LC 3041 · Maximize Consecutive Elements After Modification](../docs/problems/lc-3041-max-consecutive-after-modification.md)** | 🔴 Hard | `Sort + Value-Chain DP (`dp[x+1] = dp[x] + 1`)` | `O(n log n)` | [3D SVG](../docs/visuals/problems/lc-3041-max-consecutive-after-modification.svg) · [C++](3041_Maximize%20consecutive%20element%20an%20array%20after%20modification.cpp) |
| `#083` | **[LC 3360 · Stone Removal Game](../docs/problems/lc-3360-stone-removal-game.md)** | 🟢 Easy | `Deterministic Forced-Move Parity Simulation` | `O(1) (at most 10 iterations)` | [3D SVG](../docs/visuals/problems/lc-3360-stone-removal-game.svg) · [C++](3360_Stones_Removal_game.cpp) |
| `#084` | **[LC 3364 · Minimum Positive Sum Subarray](../docs/problems/lc-3364-min-positive-sum-subarray.md)** | 🟢 Easy | `Bounded-Length Subarray Sweep (`l <= len <= r`)` | `O(n · r)` | [3D SVG](../docs/visuals/problems/lc-3364-min-positive-sum-subarray.svg) · [C++](3364_Minimum_Positive_Sum_Subarraqy.cpp) |
| `#085` | **[LC 3411 · Maximum Subarray With Equal Products](../docs/problems/lc-3411-max-subarray-equal-products.md)** | 🟢 Easy | `Number-Theory Collapse → Pairwise Coprime Sliding Window` | `O(n log M)` | [3D SVG](../docs/visuals/problems/lc-3411-max-subarray-equal-products.svg) · [C++](3411_Maximum_subarraywitheqalproducts.cpp) |
| `#086` | **[LC 3693 · Climbing Stairs II (Quadratic Jump Cost)](../docs/problems/lc-3693-climbing-stairs-ii.md)** | 🟡 Medium | `Rolling 3-State Backward DP (+1, +4, +9 Jumps)` | `O(n)` | [3D SVG](../docs/visuals/problems/lc-3693-climbing-stairs-ii.svg) · [C++](3693ClimbingStair.cpp) |
| `#087` | **[LC 3789 · Minimum Cost to Acquire Required Items](../docs/problems/lc-3789-min-cost-acquire-items.md)** | 🟢 Easy | `3-Vertex Linear Program Corner Check` | `O(1)` | [3D SVG](../docs/visuals/problems/lc-3789-min-cost-acquire-items.svg) · [C++](3789_MinimumCostToAcquireRequiredItems.cpp) |
| `#088` | **[LC 3934 · Smallest Unique Subarray Length](../docs/problems/lc-3934-smallest-unique-subarray.md)** | 🔴 Hard | `KMR Power-of-2 Doubling + Binary Search on Length` | `O(n log n)` | [3D SVG](../docs/visuals/problems/lc-3934-smallest-unique-subarray.svg) · [C++](3934_smallestuniquesubarray.cpp) |
| `#089` | **[LC 3946 · Maximum Number of Sale Items (I)](../docs/problems/lc-3946-max-sale-items-i.md)** | 🔴 Hard | `Divisor-Multiple Sieve + Baseline-Initialized 0/1 Knapsack` | `O(M log M + N · B)` | [3D SVG](../docs/visuals/problems/lc-3946-max-sale-items-i.svg) · [C++](3946_maximumnumberofitems.cpp) |
| `#090` | **[LC 3947 · Maximum Number of Sale Items (II)](../docs/problems/lc-3947-max-sale-items-ii.md)** | 🔴 Hard | `Divisor Multiples + Greedy Value-Density Cutoff (`p <= 2 * minP`)` | `O(n log n)` | [3D SVG](../docs/visuals/problems/lc-3947-max-sale-items-ii.svg) · [C++](3947_maximumnumber%20ofitem%20sale%202/cpp) |
