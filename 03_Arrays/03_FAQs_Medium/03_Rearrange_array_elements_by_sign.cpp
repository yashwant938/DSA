// Rearrange array elements by sign
// Practice | https://takeuforward.org/practice/dsa/rearrange-array-elements-by-sign?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/h4aBagy4Uok

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {2, 4, 5, -1, -3, -4};
        const vector<int> expected = {2, -1, 4, -3, 5, -4};
        return solution.rearrangeArray(nums) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, -1, -3, -4, 2, 3};
        const vector<int> expected = {1, -1, 2, -3, 3, -4};
        return solution.rearrangeArray(nums) == expected;
    });

    return tests.finish();
}
