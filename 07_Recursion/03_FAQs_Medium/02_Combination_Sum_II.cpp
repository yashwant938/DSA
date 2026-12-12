// Combination Sum II
// Practice | https://takeuforward.org/practice/dsa/combination-sum-ii?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=G1fRTGRxXU8&list=PLgUwDviBIf0p4ozDR_kJJkONnb1wdx2Ma&index=50

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<vector<int> > combinationSum2(vector<int>& candidates, int target) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> candidates = {2, 1, 2, 7, 6, 1, 5};
        int target = 8;
        const vector<vector<int>> expected = {{1, 1, 6}, {1, 2, 5}, {1, 7}, {2, 6}};
        return practice::sorted(solution.combinationSum2(candidates, target)) == practice::sorted(expected);
    });

    tests.check([] {
        Solution solution;
        vector<int> candidates = {2, 5, 2, 1, 2};
        int target = 5;
        const vector<vector<int>> expected = {{1, 2, 2}, {5}};
        return practice::sorted(solution.combinationSum2(candidates, target)) == practice::sorted(expected);
    });

    return tests.finish();
}
