# Sliding Window (11 Active-Recall Modules)

> **[← Back to DSA 3D Atlas](../README.md)** · **[Open Interactive 3D Recall Studio](../docs/index.html)**

Fixed frames, variable cages, last-seen teleports, and the atMost(K) - atMost(K-1) identity.

## Animated 3D Visual Anchors

<table>
<tr>
<td width="50%" valign="top">
<a href="../docs/problems/sw-constant-window.md"><img src="../docs/visuals/problems/sw-constant-window.svg" alt="Maximum Sum of Fixed-Size Window K" width="100%" /></a><br/>
<strong><a href="../docs/problems/sw-constant-window.md">#037 · Maximum Sum of Fixed-Size Window K</a></strong><br/>
<sub><code>Fixed-Width Sliding Window</code> · O(n)</sub>
</td>
<td width="50%" valign="top">
<a href="../docs/problems/sw-longest-subarray-sum-leq-k.md"><img src="../docs/visuals/problems/sw-longest-subarray-sum-leq-k.svg" alt="Longest Subarray with Sum ≤ K" width="100%" /></a><br/>
<strong><a href="../docs/problems/sw-longest-subarray-sum-leq-k.md">#038 · Longest Subarray with Sum ≤ K</a></strong><br/>
<sub><code>Expand-Right / Shrink-Left Variable Window</code> · O(n)</sub>
</td>
</tr>
<tr>
<td width="50%" valign="top">
<a href="../docs/problems/sw-max-points-from-cards.md"><img src="../docs/visuals/problems/sw-max-points-from-cards.svg" alt="Maximum Points You Can Obtain from Cards (LC 1423)" width="100%" /></a><br/>
<strong><a href="../docs/problems/sw-max-points-from-cards.md">#039 · Maximum Points You Can Obtain from Cards (LC 1423)</a></strong><br/>
<sub><code>Wrap-Around Prefix + Suffix Window</code> · O(k)</sub>
</td>
<td width="50%" valign="top">
<a href="../docs/problems/sw-longest-substring-no-repeat.md"><img src="../docs/visuals/problems/sw-longest-substring-no-repeat.svg" alt="Longest Substring Without Repeating Characters (LC 3)" width="100%" /></a><br/>
<strong><a href="../docs/problems/sw-longest-substring-no-repeat.md">#040 · Longest Substring Without Repeating Characters (LC 3)</a></strong><br/>
<sub><code>Jump-Pointer Sliding Window + Last-Seen Table</code> · O(n)</sub>
</td>
</tr>
</table>

## Complete Active-Recall Checklist

Click any problem title to open its **Active-Recall Study Card** (with animated 3D visual, progressive hidden recall hints, step-by-step trace, and verified C++ answer).

| # | Problem &amp; Recall Card | Difficulty | Pattern Trigger | Time | Links |
| :---: | :--- | :---: | :--- | :---: | :---: |
| `#037` | **[Maximum Sum of Fixed-Size Window K](../docs/problems/sw-constant-window.md)** | 🟢 Easy | `Fixed-Width Sliding Window` | `O(n)` | [3D SVG](../docs/visuals/problems/sw-constant-window.svg) · [C++](constantWindow.cpp) |
| `#038` | **[Longest Subarray with Sum ≤ K](../docs/problems/sw-longest-subarray-sum-leq-k.md)** | 🟢 Easy | `Expand-Right / Shrink-Left Variable Window` | `O(n)` | [3D SVG](../docs/visuals/problems/sw-longest-subarray-sum-leq-k.svg) · [C++](longestsubarraywithsumlessthenk.cpp) |
| `#039` | **[Maximum Points You Can Obtain from Cards (LC 1423)](../docs/problems/sw-max-points-from-cards.md)** | 🟡 Medium | `Wrap-Around Prefix + Suffix Window` | `O(k)` | [3D SVG](../docs/visuals/problems/sw-max-points-from-cards.svg) · [C++](maximumpointobtainfromcard.cpp) |
| `#040` | **[Longest Substring Without Repeating Characters (LC 3)](../docs/problems/sw-longest-substring-no-repeat.md)** | 🟡 Medium | `Jump-Pointer Sliding Window + Last-Seen Table` | `O(n)` | [3D SVG](../docs/visuals/problems/sw-longest-substring-no-repeat.svg) · [C++](longestsusbtringwithoutrepeating.cpp) |
| `#041` | **[Max Consecutive Ones III (LC 1004)](../docs/problems/sw-max-consecutive-ones-iii.md)** | 🟡 Medium | `At-Most-K-Zeroes Sliding Window` | `O(n)` | [3D SVG](../docs/visuals/problems/sw-max-consecutive-ones-iii.svg) · [C++](maxconsecutiveoneIII.cpp) |
| `#042` | **[Fruit Into Baskets (LC 904)](../docs/problems/sw-fruit-into-baskets.md)** | 🟡 Medium | `At-Most-2-Distinct Sliding Window` | `O(n)` | [3D SVG](../docs/visuals/problems/sw-fruit-into-baskets.svg) · [C++](fruitIntoBasket.cpp) |
| `#043` | **[Longest Substring with At Most K Distinct Characters (LC 340)](../docs/problems/sw-longest-substring-at-most-k-distinct.md)** | 🟡 Medium | `At-Most-K Distinct Non-Shrinking Window` | `O(n)` | [3D SVG](../docs/visuals/problems/sw-longest-substring-at-most-k-distinct.svg) · [C++](longestsubstringwithatmostkdisnticnt.cpp) |
| `#044` | **[Number of Substrings Containing All Three Characters (LC 1358)](../docs/problems/sw-substrings-containing-all-three.md)** | 🟡 Medium | `Last-Seen Minimum Index Counting` | `O(n)` | [3D SVG](../docs/visuals/problems/sw-substrings-containing-all-three.svg) · [C++](7NumberOfsubstringcontainallthree.cpp) |
| `#045` | **[Longest Repeating Character Replacement (LC 424)](../docs/problems/sw-longest-repeating-char-replacement.md)** | 🟡 Medium | `Dominant-Frequency Budget Window` | `O(n)` | [3D SVG](../docs/visuals/problems/sw-longest-repeating-char-replacement.svg) · [C++](8longestrepeatingcharreplacenment.cpp) |
| `#046` | **[Binary Subarrays With Sum (LC 930)](../docs/problems/sw-binary-subarrays-with-sum.md)** | 🟡 Medium | `Exact = AtMost(goal) - AtMost(goal - 1)` | `O(n)` | [3D SVG](../docs/visuals/problems/sw-binary-subarrays-with-sum.svg) · [C++](9binarysubarraywithsum.cpp) |
| `#047` | **[Subarrays with K Different Integers (LC 992)](../docs/problems/sw-subarrays-k-different-integers.md)** | 🔴 Hard | `Exact-K = AtMost(K) - AtMost(K - 1)` | `O(n)` | [3D SVG](../docs/visuals/problems/sw-subarrays-k-different-integers.svg) · [C++](11subaraywithkdiffrent.cpp) |
