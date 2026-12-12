// Left Rotate Array by K Places
// Practice | https://takeuforward.org/practice/dsa/left-rotate-array?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/wvcQg43_V8U?t=485

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    void rotateArray(vector<int>& nums, int k) {
        // TODO: Write your solution here.
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 2, 3, 4, 5, 6};
        int k = 2;
        solution.rotateArray(nums, k);
        const vector<int> expected = {3, 4, 5, 6, 1, 2};
        return nums == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {3, 4, 1, 5, 3, -5};
        int k = 8;
        solution.rotateArray(nums, k);
        const vector<int> expected = {1, 5, 3, -5, 3, 4};
        return nums == expected;
    });

    return tests.finish();
}
