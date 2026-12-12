// Rotten Oranges
// Practice | https://takeuforward.org/practice/dsa/rotten-oranges?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=yf3oUhkvqA0

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int orangesRotting(vector<vector<int>> &grid) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<vector<int>> grid = {{2, 1, 1}, {0, 1, 1}, {1, 0, 1}};
        const int expected = -1;
        return solution.orangesRotting(grid) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<vector<int>> grid = {{2, 1, 1}, {1, 1, 0}, {0, 1, 1}};
        const int expected = 4;
        return solution.orangesRotting(grid) == expected;
    });

    return tests.finish();
}
