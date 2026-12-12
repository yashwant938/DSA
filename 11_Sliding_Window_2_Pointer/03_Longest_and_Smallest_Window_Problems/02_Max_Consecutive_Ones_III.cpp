// Max Consecutive Ones III
// Practice | https://takeuforward.org/practice/dsa/max-consecutive-ones-iii?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/3E4JBHSLpYk?si=SoOW64pP6otEKxBw

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 1, 1, 0, 0, 0, 1, 1, 1, 1, 0};
        int k = 3;
        const int expected = 10;
        return solution.longestOnes(nums, k) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {0, 0, 1, 1, 1, 0, 1, 1, 1, 0, 0, 0, 0, 1, 1, 1, 1};
        int k = 3;
        const int expected = 9;
        return solution.longestOnes(nums, k) == expected;
    });

    return tests.finish();
}
