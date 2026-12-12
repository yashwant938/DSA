// Jump Game - I
// Practice | https://takeuforward.org/practice/dsa/jump-game---i?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/tZAa_jJ3SwQ?si=voKd7n9VTLDRRNzJ

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    bool canJump(vector<int>& nums) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {2, 3, 1, 1, 4};
        const bool expected = true;
        return solution.canJump(nums) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {3, 2, 1, 0, 4};
        const bool expected = false;
        return solution.canJump(nums) == expected;
    });

    return tests.finish();
}
