#include "../practice_tests.hpp"
using namespace std;

#include <bits/stdc++.h>
using namespace std;

// LeetCode 3041: Maximize Consecutive Elements in an Array After Modification
// Optimal O(n log n) time, O(n) space: Sort + Value-Chain DP.
// Update dp[x + 1] BEFORE dp[x] so the same element cannot extend both chains at once!
class Solution {
public:
    int maxSelectedElements(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        unordered_map<int, int> dp;
        int best = 1;

        for (int x : nums) {
            int lenPlus1 = dp[x] + 1;     // Option A: bump x -> x + 1
            int lenStay  = dp[x - 1] + 1; // Option B: keep x as x
            dp[x + 1] = max(dp[x + 1], lenPlus1);
            dp[x]     = max(dp[x], lenStay);
            best = max({best, dp[x], dp[x + 1]});
        }
        return best;
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 1, 2};
        const int expected = 3;
        return solution.maxSelectedElements(nums) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 5, 9};
        const int expected = 1;
        return solution.maxSelectedElements(nums) == expected;
    });

    return tests.finish();
}
