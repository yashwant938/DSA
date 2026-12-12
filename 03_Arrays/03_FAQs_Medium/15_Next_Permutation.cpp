// Next Permutation
// Practice | https://takeuforward.org/practice/dsa/next-permutation?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/JDOXKqF60RQ

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        // TODO: Write your solution here.
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 2, 3};
        solution.nextPermutation(nums);
        const vector<int> expected = {1, 3, 2};
        return nums == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {3, 2, 1};
        solution.nextPermutation(nums);
        const vector<int> expected = {1, 2, 3};
        return nums == expected;
    });

    return tests.finish();
}
