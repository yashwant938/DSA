// Rat in a Maze
// Practice | https://takeuforward.org/practice/dsa/rat-in-a-maze?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=bLGZhJlt4y0&list=PLgUwDviBIf0p4ozDR_kJJkONnb1wdx2Ma&index=60

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<string> findPath(vector<vector<int> > &grid) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<vector<int>> grid = {{1, 0, 0, 0}, {1, 1, 0, 1}, {1, 1, 0, 0}, {0, 1, 1, 1}};
        const vector<string> expected = {"DDRDRR", "DRDDRR"};
        return practice::sorted(solution.findPath(grid)) == practice::sorted(expected);
    });

    tests.check([] {
        Solution solution;
        vector<vector<int>> grid = {{1, 0}, {1, 0}};
        const vector<string> expected = {};
        return practice::sorted(solution.findPath(grid)) == practice::sorted(expected);
    });

    return tests.finish();
}
