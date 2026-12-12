// Longest subarray with sum K
// Practice | https://takeuforward.org/practice/dsa/longest-subarray-with-sum-k?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/frf7qxiN2qU

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int longestSubarray(vector<int> &nums, int k) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {10, 5, 2, 7, 1, 9};
        int k = 15;
        const int expected = 4;
        return solution.longestSubarray(nums, k) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {-3, 2, 1};
        int k = 6;
        const int expected = 0;
        return solution.longestSubarray(nums, k) == expected;
    });

    return tests.finish();
}
