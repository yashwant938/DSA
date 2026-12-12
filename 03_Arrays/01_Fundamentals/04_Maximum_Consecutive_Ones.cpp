// Maximum Consecutive Ones
// Practice | https://takeuforward.org/practice/dsa/maximum-consecutive-ones?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/bYWLJb3vCWY?t=1124

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 1, 0, 0, 1, 1, 1, 0};
        const int expected = 3;
        return solution.findMaxConsecutiveOnes(nums) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {0, 0, 0, 0, 0, 0, 0, 0};
        const int expected = 0;
        return solution.findMaxConsecutiveOnes(nums) == expected;
    });

    return tests.finish();
}
