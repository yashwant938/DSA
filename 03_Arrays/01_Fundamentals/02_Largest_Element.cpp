// Largest Element
// Practice | https://takeuforward.org/practice/dsa/largest-element?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/37E9ckMDdTk?t=526

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int largestElement(vector<int>& nums) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {3, 3, 6, 1};
        const int expected = 6;
        return solution.largestElement(nums) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {3, 3, 0, 99, -40};
        const int expected = 99;
        return solution.largestElement(nums) == expected;
    });

    return tests.finish();
}
