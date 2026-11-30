# #026 · Majority Element II (> n/3) (LC 229)

> **[DSA 3D Atlas](../../README.md)** · **[Arrays · Hard](../../Array/Hard/README.md)** · **[Open in 3D Interactive Studio](../index.html#array-hard-majority-n-by-3)** · **[C++ Source](../../Array/Hard/Majoritynby3.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Arrays · Hard** | 🔴 Hard | `Extended Boyer-Moore Voting (2 Slots)` | **O(n)** time · **O(1)** space |

<p align="center">
  <img src="../visuals/problems/array-hard-majority-n-by-3.svg" alt="Majority Element II (> n/3) (LC 229) — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Return all elements that appear strictly more than `⌊n / 3⌋` times in `nums`, in O(n) time and O(1) space.

```text
Input:  nums = [1, 1, 1, 3, 3, 2, 2, 2]
Output: [1, 2]
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

At most **two** elements can exceed `n/3` → extend Moore's Voting to 2 candidates (`c1, c2`) and cancel triples of 3 distinct elements.

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

Check `x == c1` and `x == c2` **BEFORE** checking `cnt1 == 0` / `cnt2 == 0` so the same value never occupies both candidate slots!

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Swapping the `if/else if` order lets `c1 == c2` when `cnt2 == 0` and breaks cancellation! Always run the second count-verification pass.

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Every triple of three distinct numbers can be deleted without changing which elements hold > 1/3 of the remainder. Only ≤ 2 survivors remain.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Hash map frequency counts → `O(n)` space |
| **2. Key Leap** | At most 2 elements exceed `n/3`; cancel triples of 3 distinct elements |
| **3. Optimal** | **2-slot Boyer-Moore + verify → `O(n)` / `O(1)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **1,1,1** | `c1=1(3), c2=none(0)` | 1 holds slot 1 |
| **3,3** | `c1=1(3), c2=3(2)` | 3 holds slot 2 |
| **2,2** | `triple cancel → c1=1(1), c2=3(0)` | 2 decrements both |
| **final 2** | `c2=2(1) → verify: 1(3), 2(3) > 2` | Both 1 and 2 qualify |

### Complexity Analysis

- **Time Complexity:** `O(n)`
- **Space Complexity:** `O(1)`

### Verified C++ Implementation ([`Array/Hard/Majoritynby3.cpp`](../../Array/Hard/Majoritynby3.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;
vector<int> MajorityNbyThree(vector<int>& nums){
    int n=nums.size();
    int candidate1=0, candidate2=0;
    int cnt1=0, cnt2=0;
    for(int x:nums){
        if(x==candidate1){
            cnt1++;
        }else if(x==candidate2){
            cnt2++;
        }else if(cnt1==0){
            candidate1=x;
            cnt1=1;

        }else if(cnt2==0){
            candidate2=x;
            cnt2=1;
        }else{
            cnt1--;
            cnt2--;

        }

    }

    cnt1=0;
    cnt2=0;
    for(int x:nums){
        if(x==candidate1){
            cnt1++;
        }else if(x==candidate2){
            cnt2++;
        }
    }
    vector<int>ans;
    if(cnt1>n/3)
        ans.push_back(candidate1);
    if(cnt2>n/3)
        ans.push_back(candidate2);
        
        return ans;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> vec(n);

    for (int i = 0; i < n; i++) {
        cin >> vec[i];
    }

    vector<int> ans=MajorityNbyThree(vec);

   for (int x : ans) {
    cout << x << " ";
}

    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

For `> n/k`, how many candidate slots do you need? `k - 1` slots — proved by pigeonhole principle since `k` elements each > `n/k` would exceed `n`.

</details>

</details>

---

<p align="center">
  [← #025 3Sum — Triplet Target Sum (LC 15)](array-hard-3sum.md) &nbsp; · &nbsp; <a href="../../Array/Hard/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#027 Count Subarrays with Given XOR K →](array-hard-count-subarrays-xor-k.md)
</p>
