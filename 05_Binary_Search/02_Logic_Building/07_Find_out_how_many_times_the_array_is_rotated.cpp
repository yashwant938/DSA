// Find out how many times the array is rotated
// Practice | https://takeuforward.org/practice/dsa/find-out-how-many-times-the-array-is-rotated?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/jtSiWTPLwd0

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int findKRotation(vector<int> &nums) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {4, 5, 6, 7, 0, 1, 2, 3};
        const int expected = 4;
        return solution.findKRotation(nums) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {3, 4, 5, 1, 2};
        const int expected = 3;
        return solution.findKRotation(nums) == expected;
    });

    return tests.finish();
}
