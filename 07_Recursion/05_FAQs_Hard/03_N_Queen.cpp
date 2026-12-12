// N Queen
// Practice | https://takeuforward.org/practice/dsa/n-queen?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=i05Ju7AftcM&list=PLgUwDviBIf0p4ozDR_kJJkONnb1wdx2Ma&index=57

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<vector<string> > solveNQueens(int n) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int n = 1;
        const vector<vector<string>> expected = {{"Q"}};
        return practice::sorted(solution.solveNQueens(n)) == practice::sorted(expected);
    });

    tests.check([] {
        Solution solution;
        int n = 4;
        const vector<vector<string>> expected = {{".Q..", "...Q", "Q...", "..Q."}, {"..Q.", "Q...", "...Q", ".Q.."}};
        return practice::sorted(solution.solveNQueens(n)) == practice::sorted(expected);
    });

    return tests.finish();
}
