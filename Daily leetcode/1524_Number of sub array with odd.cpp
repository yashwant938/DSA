#include "../practice_tests.hpp"
using namespace std;

#include <bits/stdc++.h>
using namespace std;

// LeetCode 1524: Number of Sub-arrays With Odd Sum
// Optimal O(n) time, O(1) space via prefix-sum parity buckets.
// Subarray sum is odd iff prefix[r] and prefix[l-1] have opposite parity.
class Solution {
public:
    int numOfSubarrays(const vector<int>& arr) {
        constexpr int MOD = 1000000007;
        long long ans = 0;
        int prefixParity = 0;
        int evenCount = 1; // Empty prefix sum 0 is even
        int oddCount = 0;

        for (int x : arr) {
            prefixParity ^= (x & 1);
            if (prefixParity) {
                ans += evenCount;
                oddCount++;
            } else {
                ans += oddCount;
                evenCount++;
            }
        }
        return static_cast<int>(ans % MOD);
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> arr = {1, 3, 5};
        const int expected = 4;
        return solution.numOfSubarrays(arr) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> arr = {2, 4, 6};
        const int expected = 0;
        return solution.numOfSubarrays(arr) == expected;
    });

    return tests.finish();
}
