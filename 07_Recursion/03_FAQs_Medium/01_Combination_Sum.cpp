// Combination Sum
// Practice | https://takeuforward.org/practice/dsa/combination-sum?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=OyZFFqQtu98&list=PLgUwDviBIf0p4ozDR_kJJkONnb1wdx2Ma&index=49

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> candidates = {2, 3, 6, 7};
        int target = 7;
        const vector<vector<int>> expected = {{2, 2, 3}, {7}};
        return practice::sorted(solution.combinationSum(candidates, target)) == practice::sorted(expected);
    });

    tests.check([] {
        Solution solution;
        vector<int> candidates = {4, 5};
        int target = 3;
        const vector<vector<int>> expected = {};
        return practice::sorted(solution.combinationSum(candidates, target)) == practice::sorted(expected);
    });

    return tests.finish();
}
