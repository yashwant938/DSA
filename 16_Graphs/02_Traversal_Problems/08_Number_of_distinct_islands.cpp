// Number of distinct islands
// Practice | https://takeuforward.org/practice/dsa/number-of-distinct-islands?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int countDistinctIslands(vector<vector<int>> &grid) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<vector<int>> grid = {{1, 1, 0, 0, 0}, {1, 1, 0, 0, 0}, {0, 0, 0, 1, 1}, {0, 0, 0, 1, 1}};
        const int expected = 1;
        return solution.countDistinctIslands(grid) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<vector<int>> grid = {{1, 1, 0, 1, 1}, {1, 0, 0, 0, 0}, {0, 0, 0, 0, 1}, {1, 1, 0, 1, 1}};
        const int expected = 3;
        return solution.countDistinctIslands(grid) == expected;
    });

    return tests.finish();
}
