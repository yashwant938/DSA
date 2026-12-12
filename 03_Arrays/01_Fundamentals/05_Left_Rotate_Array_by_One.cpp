// Left Rotate Array by One
// Practice | https://takeuforward.org/practice/dsa/left-rotate-array-by-one?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/wvcQg43_V8U?t=61

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    void rotateArrayByOne(vector<int>& nums) {
        // TODO: Write your solution here.
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 2, 3, 4, 5};
        solution.rotateArrayByOne(nums);
        const vector<int> expected = {2, 3, 4, 5, 1};
        return nums == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {-1, 0, 3, 6};
        solution.rotateArrayByOne(nums);
        const vector<int> expected = {0, 3, 6, -1};
        return nums == expected;
    });

    return tests.finish();
}
