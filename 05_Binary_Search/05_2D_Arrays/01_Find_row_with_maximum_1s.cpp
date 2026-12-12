// Find row with maximum 1's
// Practice | https://takeuforward.org/practice/dsa/find-row-with-maximum-1%27s?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/SCz-1TtYxDI

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int rowWithMax1s(vector<vector<int>> &mat) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<vector<int>> mat = {{1, 1, 1}, {0, 0, 1}, {0, 0, 0}};
        const int expected = 0;
        return solution.rowWithMax1s(mat) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<vector<int>> mat = {{0, 0}, {0, 0}};
        const int expected = -1;
        return solution.rowWithMax1s(mat) == expected;
    });

    return tests.finish();
}
