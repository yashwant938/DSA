// Check if there exists a subsequence with sum K
// Practice | https://takeuforward.org/practice/dsa/check-if-there-exists-a-subsequence-with-sum-k?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    bool checkSubsequenceSum(vector<int>& nums, int k) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 2, 3, 4, 5};
        int k = 8;
        const bool expected = true;
        return solution.checkSubsequenceSum(nums, k) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {4, 3, 9, 2};
        int k = 10;
        const bool expected = false;
        return solution.checkSubsequenceSum(nums, k) == expected;
    });

    return tests.finish();
}
