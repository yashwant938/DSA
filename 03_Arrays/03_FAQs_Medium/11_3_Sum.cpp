// 3 Sum
// Practice | https://takeuforward.org/practice/dsa/3-sum?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/DhFh8Kw7ymk

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {2, -2, 0, 3, -3, 5};
        const vector<vector<int>> expected = {{-2, 0, 2}, {-3, -2, 5}, {-3, 0, 3}};
        return practice::groups(solution.threeSum(nums)) == practice::groups(expected);
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {2, -1, -1, 3, -1};
        const vector<vector<int>> expected = {{-1, -1, 2}};
        return practice::groups(solution.threeSum(nums)) == practice::groups(expected);
    });

    return tests.finish();
}
