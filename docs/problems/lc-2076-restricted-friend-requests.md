# #076 · LC 2076 · Process Restricted Friend Requests

> **[DSA 3D Atlas](../../README.md)** · **[Daily LeetCode Arena](../../Daily%20leetcode/README.md)** · **[Open in 3D Interactive Studio](../index.html#lc-2076-restricted-friend-requests)** · **[C++ Source](../../Daily%20leetcode/2076_processrestirctredfriendsreq.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Daily LeetCode** | 🔴 Hard | `Disjoint Set Union (DSU) + Bitset Conflict Masking` | **O(Q · (n / 64))** time · **O(n² / 64)** space |

<p align="center">
  <img src="../visuals/problems/lc-2076-restricted-friend-requests.svg" alt="LC 2076 · Process Restricted Friend Requests — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Given `n <= 1000` people, forbidden pairs `restrictions`, and sequential `requests [u, v]`, approve a request iff merging `u`'s and `v`'s friend groups doesn't unite any restricted pair (directly or indirectly).

```text
Input:  n=3, restrictions=[[0,1]], requests=[[0,2],[2,1]]
Output: [true, false]
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

`n <= 1000` + dynamic group merging with enemy checks → pair **DSU** with TWO `bitset<1000>` masks per component leader: `friends[r]` (members) and `banned[r]` (enemies)! Valid iff `(friends[u] & banned[v]).none()`!

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

Checking `(friends[u] & banned[v]).none()` tests ALL pairwise conflicts between both groups in **16 CPU word-ops** (`1000 / 64`!) instead of scanning every restriction!

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

When approving a merge (`parent[v] = u`), remember to OR **BOTH** `friends[u] |= friends[v]` AND `banned[u] |= banned[v]` — and handle `u == v` (already same group → automatically ok)!

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Because `n <= 1000`, bit-level parallelism lets you intersect entire social cliques against enemy lists in nanoseconds!

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Re-scan all `R` restrictions per request after tentative DSU union → `O(Q · R)` |
| **2. Key Leap** | Maintain `bitset<1000>` `friends` & `banned` per leader; test `(F[u] & B[v]).none()`! |
| **3. Optimal** | **DSU + 64-bit word Bitset → `O(Q · n/64)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **Init** | `banned[0]={1}, banned[1]={0}` | Each person is own bitset |
| **Req [0,2]** | `friends[0]&banned[2] == 0 → OK!` | Merge {0,2}; banned={1} |
| **Req [2,1]** | `find(2)=0; friends[0]={0,2} & banned[1]={0} ≠ 0` | Conflict! Return false |

### Complexity Analysis

- **Time Complexity:** `O(Q · (n / 64))`
- **Space Complexity:** `O(n² / 64)`

### Verified C++ Implementation ([`Daily leetcode/2076_processrestirctredfriendsreq.cpp`](../../Daily%20leetcode/2076_processrestirctredfriendsreq.cpp))

```cpp
class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        vector<int> parent(n);
        iota(parent.begin(), parent.end(), 0);
        auto find = [&](int i) {
            while (parent[i] != i) i = parent[i] = parent[parent[i]];
            return i;
        };

        vector<bitset<1000>> friends(n), banned(n);  // friends[b]: the group of leader b, bit i is person i
        for (int i = 0; i < n; i++) friends[i].set(i);
        for (auto& restriction : restrictions) {  // banned[b]: everyone that group cannot take in
            int x = restriction[0], y = restriction[1];
            banned[x].set(y);
            banned[y].set(x);
        }

        vector<bool> result;
        for (auto& request : requests) {
            int u = find(request[0]), v = find(request[1]);
            bool ok = (friends[u] & banned[v]).none();  // nobody in one group is banned for the other
            if (ok) {
                parent[v] = u;  // the two groups join
                friends[u] |= friends[v];
                banned[u] |= banned[v];
            }
            result.push_back(ok);
        }
        return result;
    }
};
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

Why is checking `(friends[u] & banned[v]).none()` alone sufficient without also checking `(friends[v] & banned[u]).none()`? Because restrictions are symmetric (`x` bans `y` ⇔ `y` bans `x`), so if anyone in `u` is banned by `v`, that exact pair also has someone in `v` banned by `u`!

</details>

</details>

---

<p align="center">
  [← #075 LC 1882 · Process Tasks Using Servers](lc-1882-process-tasks-using-servers.md) &nbsp; · &nbsp; <a href="../../Daily%20leetcode/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#077 LC 2124 · Check if All A's Appears Before All B's →](lc-2124-all-as-before-bs.md)
</p>
