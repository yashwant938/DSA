// Longest Increasing Subsequence
// Practice | https://takeuforward.org/practice/dsa/longest-increasing-subsequence?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/on2hvxBXJH4

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int LIS(vector<int>& nums) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {10, 9, 2, 5, 3, 7, 101, 18};
        const int expected = 4;
        return solution.LIS(nums) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {0, 1, 0, 3, 2, 3};
        const int expected = 4;
        return solution.LIS(nums) == expected;
    });

    return tests.finish();
}
