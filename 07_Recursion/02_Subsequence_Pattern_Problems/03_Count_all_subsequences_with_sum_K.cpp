// Count all subsequences with sum K
// Practice | https://takeuforward.org/practice/dsa/count-all-subsequences-with-sum-k?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int countSubsequenceWithTargetSum(vector<int>& nums, int k) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {4, 9, 2, 5, 1};
        int k = 10;
        const int expected = 2;
        return solution.countSubsequenceWithTargetSum(nums, k) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {4, 2, 10, 5, 1, 3};
        int k = 5;
        const int expected = 3;
        return solution.countSubsequenceWithTargetSum(nums, k) == expected;
    });

    return tests.finish();
}
