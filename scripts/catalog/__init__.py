"""Unified 100-problem DSA & C++ Systems Active-Recall Catalog."""

from .part1_arrays import PROBLEMS as P1
from .part2_search_window import PROBLEMS as P2
from .part3_sort_graph_str_rec import PROBLEMS as P3
from .part4_daily_leetcode import PROBLEMS as P4
from .part5_cpp_systems import PROBLEMS as P5
from .ladders import LADDERS

ALL_PROBLEMS = []
for _idx, _item in enumerate(P1 + P2 + P3 + P4 + P5, start=1):
    entry = dict(_item)
    entry["id"] = _idx
    brute, leap, optimal = LADDERS[entry["slug"]]
    entry["ladder"] = {"brute": brute, "leap": leap, "optimal": optimal}
    ALL_PROBLEMS.append(entry)

CATEGORIES_ORDER = [
    "Arrays · Easy",
    "Arrays · Medium",
    "Arrays · Hard",
    "Binary Search",
    "Sliding Window",
    "Sorting",
    "Graphs",
    "Strings & Recursion",
    "Daily LeetCode",
    "Bit Manipulation & C++ Systems",
]

FOLDER_META = {
    "Array/Easy": {
        "title": "Arrays · Easy",
        "tagline": "Foundational linear scans, in-place pointers, reversals, and sorted merges.",
        "accent": "#4fd1c5",
    },
    "Array/Medium": {
        "title": "Arrays · Medium",
        "tagline": "Dutch National Flag, Moore's Voting, Prefix Hash Maps, and 2D Matrix geometry.",
        "accent": "#63b3ed",
    },
    "Array/Hard": {
        "title": "Arrays · Hard",
        "tagline": "Kadane, 3Sum, XOR Prefix, Gap-Method Merge, Interval Sweeps & Algebraic Equations.",
        "accent": "#f6ad55",
    },
    "BinmarySearch/easy": {
        "title": "Binary Search",
        "tagline": "Logarithmic search-space halving, boundary bounds, and rotated sorted ramps.",
        "accent": "#b794f4",
    },
    "slidingWindow": {
        "title": "Sliding Window",
        "tagline": "Fixed frames, variable cages, last-seen teleports, and the atMost(K) - atMost(K-1) identity.",
        "accent": "#68d391",
    },
    "Sorting": {
        "title": "Sorting Algorithms",
        "tagline": "Quadratic swaps vs Divide-and-Conquer Merge Sort & Hoare Quick Sort.",
        "accent": "#fc8181",
    },
    "graph": {
        "title": "Graphs & Grid Traversal",
        "tagline": "BFS wavefronts, DFS backtracks, connected components, Flood Fill & Prim's MST.",
        "accent": "#f687b3",
    },
    "string": {
        "title": "Strings",
        "tagline": "Zero-backtrack linear pattern matching via KMP & the LPS border automaton.",
        "accent": "#fbd38d",
    },
    "recursion": {
        "title": "Recursion & Memoization",
        "tagline": "Call-stack mechanics, pre- vs post-order unwinding, mirror indices & DP caching.",
        "accent": "#90cdf4",
    },
    "bit manipulation": {
        "title": "Bit Manipulation",
        "tagline": "Positional base-2 weights, remainder peeling, and bitwise representations.",
        "accent": "#81e6d9",
    },
    "Daily leetcode": {
        "title": "Daily LeetCode Arena",
        "tagline": "24 real contest & daily problems spanning Dual Heaps, DSU+Bitset, KMR, Knapsack & DP.",
        "accent": "#ed8936",
    },
    "Basics": {
        "title": "C++ Math & Hashing Basics",
        "tagline": "Euclidean GCD, base-10 digit peeling, and O(1) frequency hash maps.",
        "accent": "#a3bffa",
    },
    "STL": {
        "title": "C++ Standard Template Library",
        "tagline": "Complete 35-component reference across sequence, associative & algorithmic STL.",
        "accent": "#76e4f7",
    },
    "Patterns": {
        "title": "Nested Loop & Coordinate Patterns",
        "tagline": "25 structural grid & pyramid patterns training instant (row, col) coordinate math.",
        "accent": "#feb2b2",
    },
    "Threading": {
        "title": "C++ Multithreading & Concurrency",
        "tagline": "std::thread fork-join, 5 callables, mutex critical sections & all 7 try_lock primitives.",
        "accent": "#d6bcfa",
    },
}
