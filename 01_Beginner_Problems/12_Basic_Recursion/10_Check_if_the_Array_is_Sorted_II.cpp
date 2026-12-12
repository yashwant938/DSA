// Check if the Array is Sorted II
// Practice | https://takeuforward.org/practice/dsa/check-if-the-array-is-sorted-ii?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/37E9ckMDdTk?t=17224

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    bool isSorted(vector<int>& nums) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 2, 3, 4, 5};
        const bool expected = true;
        return solution.isSorted(nums) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 2, 1, 4, 5};
        const bool expected = false;
        return solution.isSorted(nums) == expected;
    });

    return tests.finish();
}
