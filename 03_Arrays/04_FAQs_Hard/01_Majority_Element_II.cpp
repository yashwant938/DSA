// Majority Element-II
// Practice | https://takeuforward.org/practice/dsa/majority-element-ii?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/vwZj1K0e9U8

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<int> majorityElementTwo(vector<int>& nums) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 2, 1, 1, 3, 2};
        const vector<int> expected = {1};
        return practice::sorted(solution.majorityElementTwo(nums)) == practice::sorted(expected);
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 2, 1, 1, 3, 2, 2};
        const vector<int> expected = {1, 2};
        return practice::sorted(solution.majorityElementTwo(nums)) == practice::sorted(expected);
    });

    return tests.finish();
}
