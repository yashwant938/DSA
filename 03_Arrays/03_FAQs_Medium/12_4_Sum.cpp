// 4 Sum
// Practice | https://takeuforward.org/practice/dsa/4-sum?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/eD95WRfh81c

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, -2, 3, 5, 7, 9};
        int target = 7;
        const vector<vector<int>> expected = {{-2, 1, 3, 5}};
        return practice::groups(solution.fourSum(nums, target)) == practice::groups(expected);
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {7, -7, 1, 2, 14, 3};
        int target = 9;
        const vector<vector<int>> expected = {};
        return practice::groups(solution.fourSum(nums, target)) == practice::groups(expected);
    });

    return tests.finish();
}
