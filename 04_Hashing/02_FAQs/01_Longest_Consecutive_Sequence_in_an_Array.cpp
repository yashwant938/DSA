// Longest Consecutive Sequence in an Array
// Practice | https://takeuforward.org/practice/dsa/longest-consecutive-sequence-in-an-array?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/oO5uLE7EUlM

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {100, 4, 200, 1, 3, 2};
        const int expected = 4;
        return solution.longestConsecutive(nums) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {0, 3, 7, 2, 5, 8, 4, 6, 0, 1};
        const int expected = 9;
        return solution.longestConsecutive(nums) == expected;
    });

    return tests.finish();
}
