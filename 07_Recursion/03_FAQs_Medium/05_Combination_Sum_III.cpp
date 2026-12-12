// Combination Sum III
// Practice | https://takeuforward.org/practice/dsa/combination-sum-iii?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<vector<int> > combinationSum3(int k, int n) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int k = 3;
        int n = 7;
        const vector<vector<int>> expected = {{1, 2, 4}};
        return practice::sorted(solution.combinationSum3(k, n)) == practice::sorted(expected);
    });

    tests.check([] {
        Solution solution;
        int k = 3;
        int n = 9;
        const vector<vector<int>> expected = {{1, 2, 6}, {1, 3, 5}, {2, 3, 4}};
        return practice::sorted(solution.combinationSum3(k, n)) == practice::sorted(expected);
    });

    return tests.finish();
}
