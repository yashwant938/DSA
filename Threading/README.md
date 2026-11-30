# C++ Multithreading & Concurrency (5 Active-Recall Modules)

> **[← Back to DSA 3D Atlas](../README.md)** · **[Open Interactive 3D Recall Studio](../docs/index.html)**

std::thread fork-join, 5 callables, mutex critical sections & all 7 try_lock primitives.

## Animated 3D Visual Anchors

<table>
<tr>
<td width="50%" valign="top">
<a href="../docs/problems/cpp-threading-parallel-basics.md"><img src="../docs/visuals/problems/cpp-threading-parallel-basics.svg" alt="C++ std::thread Basics & Parallel Partitioning" width="100%" /></a><br/>
<strong><a href="../docs/problems/cpp-threading-parallel-basics.md">#096 · C++ std::thread Basics & Parallel Partitioning</a></strong><br/>
<sub><code>Fork-Join Parallel Worker Threads</code> · O(N / P) wall-clock</sub>
</td>
<td width="50%" valign="top">
<a href="../docs/problems/cpp-threading-5-creation-ways.md"><img src="../docs/visuals/problems/cpp-threading-5-creation-ways.svg" alt="5 Ways to Create a std::thread in C++" width="100%" /></a><br/>
<strong><a href="../docs/problems/cpp-threading-5-creation-ways.md">#097 · 5 Ways to Create a std::thread in C++</a></strong><br/>
<sub><code>Callable Targets (Fn Ptr, Lambda, Functor, Member, Static)</code> · O(1) dispatch</sub>
</td>
</tr>
<tr>
<td width="50%" valign="top">
<a href="../docs/problems/cpp-threading-mutex-critical-section.md"><img src="../docs/visuals/problems/cpp-threading-mutex-critical-section.svg" alt="Mutex & Protecting a Critical Section (Race Condition Fix)" width="100%" /></a><br/>
<strong><a href="../docs/problems/cpp-threading-mutex-critical-section.md">#098 · Mutex & Protecting a Critical Section (Race Condition Fix)</a></strong><br/>
<sub><code>Mutual Exclusion Lock Around Shared State</code> · O(N) serialized critical section</sub>
</td>
<td width="50%" valign="top">
<a href="../docs/problems/cpp-threading-try-lock.md"><img src="../docs/visuals/problems/cpp-threading-try-lock.svg" alt="Non-Blocking Synchronization with mutex::try_lock()" width="100%" /></a><br/>
<strong><a href="../docs/problems/cpp-threading-try-lock.md">#099 · Non-Blocking Synchronization with mutex::try_lock()</a></strong><br/>
<sub><code>Non-Blocking Lock Attempt & Fallback</code> · O(1) non-blocking probe</sub>
</td>
</tr>
</table>

## Complete Active-Recall Checklist

Click any problem title to open its **Active-Recall Study Card** (with animated 3D visual, progressive hidden recall hints, step-by-step trace, and verified C++ answer).

| # | Problem &amp; Recall Card | Difficulty | Pattern Trigger | Time | Links |
| :---: | :--- | :---: | :--- | :---: | :---: |
| `#096` | **[C++ std::thread Basics & Parallel Partitioning](../docs/problems/cpp-threading-parallel-basics.md)** | 🟡 Medium | `Fork-Join Parallel Worker Threads` | `O(N / P) wall-clock` | [3D SVG](../docs/visuals/problems/cpp-threading-parallel-basics.svg) · [C++](1mutlithread.cpp) |
| `#097` | **[5 Ways to Create a std::thread in C++](../docs/problems/cpp-threading-5-creation-ways.md)** | 🟢 Easy | `Callable Targets (Fn Ptr, Lambda, Functor, Member, Static)` | `O(1) dispatch` | [3D SVG](../docs/visuals/problems/cpp-threading-5-creation-ways.svg) · [C++](methodesforthread.cpp) |
| `#098` | **[Mutex & Protecting a Critical Section (Race Condition Fix)](../docs/problems/cpp-threading-mutex-critical-section.md)** | 🟡 Medium | `Mutual Exclusion Lock Around Shared State` | `O(N) serialized critical section` | [3D SVG](../docs/visuals/problems/cpp-threading-mutex-critical-section.svg) · [C++](mutex.cpp) |
| `#099` | **[Non-Blocking Synchronization with mutex::try_lock()](../docs/problems/cpp-threading-try-lock.md)** | 🟡 Medium | `Non-Blocking Lock Attempt & Fallback` | `O(1) non-blocking probe` | [3D SVG](../docs/visuals/problems/cpp-threading-try-lock.svg) · [C++](trylock.cpp) |
| `#100` | **[All 7 C++ Try-Lock Variants (unique, std::try_lock, timed, shared, recursive)](../docs/problems/cpp-threading-7-try-lock-variants.md)** | 🔴 Hard | `C++17 Concurrency Lock Taxonomy` | `O(1) / bounded timeout` | [3D SVG](../docs/visuals/problems/cpp-threading-7-try-lock-variants.svg) · [C++](mutextrylock.cpp) |
