// Two Sum
// Practice | https://takeuforward.org/practice/dsa/two-sum?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/UXDSeD9mN-k

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 6, 2, 10, 3};
        int target = 7;
        const vector<int> expected = {0, 1};
        return practice::sorted(solution.twoSum(nums, target)) == practice::sorted(expected);
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 3, 5, -7, 6, -3};
        int target = 0;
        const vector<int> expected = {1, 5};
        return practice::sorted(solution.twoSum(nums, target)) == practice::sorted(expected);
    });

    return tests.finish();
}
