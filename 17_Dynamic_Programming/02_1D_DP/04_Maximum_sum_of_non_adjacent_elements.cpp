// Maximum sum of non adjacent elements
// Practice | https://takeuforward.org/practice/dsa/maximum-sum-of-non-adjacent-elements?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=GrMBfJNk_NY

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int nonAdjacent(vector<int>& nums) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 2, 4};
        const int expected = 5;
        return solution.nonAdjacent(nums) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {2, 1, 4, 9};
        const int expected = 11;
        return solution.nonAdjacent(nums) == expected;
    });

    return tests.finish();
}
