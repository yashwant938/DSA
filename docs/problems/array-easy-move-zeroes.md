# #006 · Move All Zeroes to End

> **[DSA 3D Atlas](../../README.md)** · **[Arrays · Easy](../../Array/Easy/README.md)** · **[Open in 3D Interactive Studio](../index.html#array-easy-move-zeroes)** · **[C++ Source](../../Array/Easy/MoveZeroesToEnd.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Arrays · Easy** | 🟢 Easy | `Two-Pointer Partition / Snowball Compaction` | **O(n)** time · **O(1)** space |

<p align="center">
  <img src="../visuals/problems/array-easy-move-zeroes.svg" alt="Move All Zeroes to End — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Move all `0`s in `nums` to the end of the array in-place while keeping non-zero elements at the front.

```text
Input:  nums = [1, 0, 3, 0, 5, 2]
Output: [1, 2, 3, 5, 0, 0] (order-preserving: [1, 3, 5, 2, 0, 0])
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Partition into non-zero vs zero in-place → either opposite-ends swap (minimum swaps, doesn't preserve relative order) or slow-fast swap (preserves relative order).

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

Opposite-ends (in source): everything `< left` is non-zero and everything `> right` is zero. Order-preserving: `nums[0..write-1]` are all non-zero in original order.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Know which variant the interviewer asks! LeetCode 283 requires **preserving relative order** of non-zeros (use slow/fast pointers `write` and `i`).

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Swapping a zero at `left` with a non-zero at `right` minimizes writes; sweeping a `write` pointer forward preserves exact non-zero ordering in O(n) time.

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **Start** | `[1, 0, 3, 0, 5, 2]` | L=0(1), R=5(2) |
| **Swap L=1,R=5** | `[1, 2, 3, 0, 5, 0]` | 0 at L=1 swaps with 2 at R=5 |
| **Advance** | `L=3(0), R=4(5)` | Skip non-zeros at L, zeros at R |
| **Swap L=3,R=4** | `[1, 2, 3, 5, 0, 0]` | All zeroes packed at tail |

### Complexity Analysis

- **Time Complexity:** `O(n)`
- **Space Complexity:** `O(1)`

### Verified C++ Implementation ([`Array/Easy/MoveZeroesToEnd.cpp`](../../Array/Easy/MoveZeroesToEnd.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;
void movesZeroesToEnd(vector<int>& vec,int n){
    int left=0, right=n-1;
    while(left<=right){
        if(vec[left]==0 &&vec[right]==0){
            right--;
        }else if(vec[left]==0&&vec[right]!=0){
            swap(vec[left],vec[right]);
            left++;
        }else if(vec[left]!=0 && vec[right]==0){
            right--;
        }else{
            left++;
        }
    }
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
    movesZeroesToEnd(vec,n);
    
    for(auto it:vec){
        cout<<it<<",";
    }
    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

Write the 4-line order-preserving version from memory: `int j = 0; for (int i = 0; i < n; i++) if (a[i] != 0) swap(a[i], a[j++]);`.

</details>

</details>

---

<p align="center">
  [← #005 Remove Duplicates from Sorted Array](array-easy-remove-duplicates.md) &nbsp; · &nbsp; <a href="../../Array/Easy/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#007 Max Consecutive Ones (LC 485) →](array-easy-max-consecutive-ones.md)
</p>
