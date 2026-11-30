# Recursion & Memoization (4 Active-Recall Modules)

> **[← Back to DSA 3D Atlas](../README.md)** · **[Open Interactive 3D Recall Studio](../docs/index.html)**

Call-stack mechanics, pre- vs post-order unwinding, mirror indices & DP caching.

## Animated 3D Visual Anchors

<table>
<tr>
<td width="50%" valign="top">
<a href="../docs/problems/rec-basic-recursion-backtracking.md"><img src="../docs/visuals/problems/rec-basic-recursion-backtracking.svg" alt="Head vs Tail Recursion & Backtracking Order" width="100%" /></a><br/>
<strong><a href="../docs/problems/rec-basic-recursion-backtracking.md">#061 · Head vs Tail Recursion & Backtracking Order</a></strong><br/>
<sub><code>Pre-Call (Top-Down) vs Post-Call (Backtrack Unwind)</code> · O(n)</sub>
</td>
<td width="50%" valign="top">
<a href="../docs/problems/rec-sum-of-n-numbers.md"><img src="../docs/visuals/problems/rec-sum-of-n-numbers.svg" alt="Parameterized vs Functional Recursion (Sum of 1..N)" width="100%" /></a><br/>
<strong><a href="../docs/problems/rec-sum-of-n-numbers.md">#062 · Parameterized vs Functional Recursion (Sum of 1..N)</a></strong><br/>
<sub><code>Accumulator Parameter vs Return-Value Recurrence</code> · O(n)</sub>
</td>
</tr>
<tr>
<td width="50%" valign="top">
<a href="../docs/problems/rec-reverse-array.md"><img src="../docs/visuals/problems/rec-reverse-array.svg" alt="Reverse an Array Recursively (Single Pointer Mirror)" width="100%" /></a><br/>
<strong><a href="../docs/problems/rec-reverse-array.md">#063 · Reverse an Array Recursively (Single Pointer Mirror)</a></strong><br/>
<sub><code>Symmetric Mirror Index `n - 1 - i`</code> · O(n)</sub>
</td>
<td width="50%" valign="top">
<a href="../docs/problems/rec-fibonacci-memoized.md"><img src="../docs/visuals/problems/rec-fibonacci-memoized.svg" alt="Fibonacci Number with Top-Down Memoization (LC 509)" width="100%" /></a><br/>
<strong><a href="../docs/problems/rec-fibonacci-memoized.md">#064 · Fibonacci Number with Top-Down Memoization (LC 509)</a></strong><br/>
<sub><code>Recursion Tree Pruning → Top-Down DP Memoization</code> · O(n) (down from O(2ⁿ))</sub>
</td>
</tr>
</table>

## Complete Active-Recall Checklist

Click any problem title to open its **Active-Recall Study Card** (with animated 3D visual, progressive hidden recall hints, step-by-step trace, and verified C++ answer).

| # | Problem &amp; Recall Card | Difficulty | Pattern Trigger | Time | Links |
| :---: | :--- | :---: | :--- | :---: | :---: |
| `#061` | **[Head vs Tail Recursion & Backtracking Order](../docs/problems/rec-basic-recursion-backtracking.md)** | 🟢 Easy | `Pre-Call (Top-Down) vs Post-Call (Backtrack Unwind)` | `O(n)` | [3D SVG](../docs/visuals/problems/rec-basic-recursion-backtracking.svg) · [C++](basicrecursion.cpp) |
| `#062` | **[Parameterized vs Functional Recursion (Sum of 1..N)](../docs/problems/rec-sum-of-n-numbers.md)** | 🟢 Easy | `Accumulator Parameter vs Return-Value Recurrence` | `O(n)` | [3D SVG](../docs/visuals/problems/rec-sum-of-n-numbers.svg) · [C++](sumOfNNumber.cpp) |
| `#063` | **[Reverse an Array Recursively (Single Pointer Mirror)](../docs/problems/rec-reverse-array.md)** | 🟢 Easy | `Symmetric Mirror Index `n - 1 - i`` | `O(n)` | [3D SVG](../docs/visuals/problems/rec-reverse-array.svg) · [C++](revrsseOfArray.cpp) |
| `#064` | **[Fibonacci Number with Top-Down Memoization (LC 509)](../docs/problems/rec-fibonacci-memoized.md)** | 🟢 Easy | `Recursion Tree Pruning → Top-Down DP Memoization` | `O(n) (down from O(2ⁿ))` | [3D SVG](../docs/visuals/problems/rec-fibonacci-memoized.svg) · [C++](fibonacci.cpp) |
