// Single element in sorted array
// Practice | https://takeuforward.org/practice/dsa/single-element-in-sorted-array?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/AZOmHuHadxQ

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int singleNonDuplicate(vector<int> &nums) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 1, 2, 2, 3, 3, 4, 5, 5, 6, 6};
        const int expected = 4;
        return solution.singleNonDuplicate(nums) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 1, 3, 5, 5};
        const int expected = 3;
        return solution.singleNonDuplicate(nums) == expected;
    });

    return tests.finish();
}
