// Sort an array of 0's 1's and 2's
// Practice | https://takeuforward.org/practice/dsa/sort-an-array-of-0%27s-1%27s-and-2%27s?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/tp8JIuCXBaU

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    void sortZeroOneTwo(vector<int>& nums) {
        // TODO: Write your solution here.
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 0, 2, 1, 0};
        solution.sortZeroOneTwo(nums);
        const vector<int> expected = {0, 0, 1, 1, 2};
        return nums == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {2, 0, 1};
        solution.sortZeroOneTwo(nums);
        const vector<int> expected = {0, 1, 2};
        return nums == expected;
    });

    return tests.finish();
}
