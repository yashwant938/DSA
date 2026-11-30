# #011 · Two Sum

> **[DSA 3D Atlas](../../README.md)** · **[Arrays · Medium](../../Array/Medium/README.md)** · **[Open in 3D Interactive Studio](../index.html#array-medium-two-sum)** · **[C++ Source](../../Array/Medium/TwoSum.cpp)**

| Category | Difficulty | Primary Pattern | Target Complexity |
| :--- | :---: | :--- | :---: |
| **Arrays · Medium** | 🟡 Medium | `Complement Hash Map` | **O(n)** time · **O(n)** space |

<p align="center">
  <img src="../visuals/problems/array-medium-two-sum.svg" alt="Two Sum — animated 3D isometric algorithm visual" width="100%" />
</p>

---

## 1. The Question — Stop & Recall First

Given an array `nums` and target `k`, determine if there exist two distinct indices `i != j` such that `nums[i] + nums[j] == k`.

```text
Input:  nums = [2, 7, 11, 15], k = 9
Output: true (2 + 7 = 9)
```

> **30-Second Active Recall Challenge:** Look at the animated 3D visual above without scrolling down. Can you recall the **pattern trigger**, the **key invariant**, the **time/space complexity**, and at least **one edge-case trap**?

---

## 2. Progressive Recall Cues (Unfold One at a Time)

<details>
<summary><strong>Recall Cue 1 · Pattern &amp; Data Structure Trigger</strong></summary>

<br/>

Need pair with fixed sum `k` → store visited values in a hash map and query the exact complement `k - nums[i]`.

</details>

<details>
<summary><strong>Recall Cue 2 · Core Invariant &amp; "Aha!" Mechanism</strong></summary>

<br/>

Before inserting `nums[i]`, the map contains all elements from `nums[0..i-1]`, preventing an element from pairing with itself.

</details>

<details>
<summary><strong>Recall Cue 3 · Edge Cases &amp; Classic Bug Traps</strong></summary>

<br/>

Original file missed `return false;` at the end of `twoSum` (UB when no pair exists — fixed!). Use `unordered_map` for O(1) avg lookup instead of O(log n) `map`.

</details>

---

## 3. Complete Answer, Dry Run & Verified C++ Code

<details>
<summary><strong>Unfold Full Solution, Step-by-Step Trace &amp; Complexity</strong></summary>

<br/>

### Why It Works (Intuition)

Instead of testing all O(n^2) pairs, transform `a + b = k` into a single O(1) lookup for `b = k - a`.

### Interview Evolution Ladder (Brute → Optimal)

| Stage | Approach &amp; Complexity |
| :--- | :--- |
| **1. Brute Force** | Test every pair `(i, j)` → `O(n²)` |
| **2. Key Leap** | Store visited elements in hash map and probe `k - nums[i]` |
| **3. Optimal** | **1-pass complement hash map → `O(n)` / `O(n)`** |

### Step-by-Step Dry Run

| Step | State Snapshot | Transition &amp; Insight |
| :--- | :--- | :--- |
| **i = 0 (2)** | `need 9-2=7, map={}` | Miss → insert {2: 0} |
| **i = 1 (7)** | `need 9-7=2, map={2:0}` | HIT! 2 + 7 = 9 → true |

### Complexity Analysis

- **Time Complexity:** `O(n)`
- **Space Complexity:** `O(n)`

### Verified C++ Implementation ([`Array/Medium/TwoSum.cpp`](../../Array/Medium/TwoSum.cpp))

```cpp
#include <bits/stdc++.h>
using namespace std;
// void twoSum(vector<int>vec,int k){
//     sort(vec.begin(),vec.end());
//     int left=0, right=vec.size();
//     int sum=0;
//     while(left<right){
//         sum=vec[left]+vec[right];
//         if(sum>k){
//             right--;
//         }else if(sum<k){
//             left++;
//         }else{
//             cout<<vec[left]<<","<<vec[right]<<endl;
//             return;
//         }
//     }
// }
bool twoSum(vector<int>vec,int k){
    unordered_map<int,int>mpp;
    for(int i=0;i<(int)vec.size();i++){
        int a=vec[i];
        int more=k-a;
        if(mpp.find(more)!=mpp.end()){
            return true;
        }
        mpp[a]=i;
    }
    return false;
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

    int k;
    cin>>k;
    
    cout << (twoSum(vec,k) ? "true" : "false") << "\n";

    return 0;
}
```

<details>
<summary><strong>Bonus Active-Recall Self-Check Question</strong></summary>

<br/>

When should you prefer Sort + Two Pointers over Hash Map? When you only need existence (not original indices) and want O(1) extra space, or when the array is already sorted.

</details>

</details>

---

<p align="center">
  [← #010 Sort Colors / Dutch National Flag (0, 1, 2)](array-medium-sort-012.md) &nbsp; · &nbsp; <a href="../../Array/Medium/README.md">Topic Hub</a> &nbsp; · &nbsp; <a href="../../README.md#complete-100-problem-active-recall-vault">All 100 Problems</a> &nbsp; · &nbsp; [#012 Majority Element (> n/2) — Moore's Voting →](array-medium-majority-element.md)
</p>
