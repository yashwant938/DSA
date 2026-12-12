// Move Zeros to End
// Practice | https://takeuforward.org/practice/dsa/move-zeros-to-end?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/wvcQg43_V8U?t=1633

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        // TODO: Write your solution here.
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {0, 1, 4, 0, 5, 2};
        solution.moveZeroes(nums);
        const vector<int> expected = {1, 4, 5, 2, 0, 0};
        return nums == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {0, 0, 0, 1, 3, -2};
        solution.moveZeroes(nums);
        const vector<int> expected = {1, 3, -2, 0, 0, 0};
        return nums == expected;
    });

    return tests.finish();
}
