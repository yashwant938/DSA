// Subsets II
// Practice | https://takeuforward.org/practice/dsa/subsets-ii?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=RIn3gOkbhQE&list=PLgUwDviBIf0p4ozDR_kJJkONnb1wdx2Ma&index=53

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<vector<int> > subsetsWithDup(vector<int>& nums) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 2, 2};
        const vector<vector<int>> expected = {{}, {1}, {1, 2}, {1, 2, 2}, {2}, {2, 2}};
        return practice::sorted(solution.subsetsWithDup(nums)) == practice::sorted(expected);
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 2};
        const vector<vector<int>> expected = {{}, {1}, {2}, {1, 2}};
        return practice::sorted(solution.subsetsWithDup(nums)) == practice::sorted(expected);
    });

    return tests.finish();
}
