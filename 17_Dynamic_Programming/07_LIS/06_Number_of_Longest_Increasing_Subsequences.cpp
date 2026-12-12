// Number of Longest Increasing Subsequences
// Practice | https://takeuforward.org/practice/dsa/number-of-longest-increasing-subsequences?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/cKVl1TFdNXg

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int numberOfLIS(vector<int> nums) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 3, 5, 4, 7};
        const int expected = 2;
        return solution.numberOfLIS(nums) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {2, 2, 2, 2, 2};
        const int expected = 5;
        return solution.numberOfLIS(nums) == expected;
    });

    return tests.finish();
}
