// Number of enclaves
// Practice | https://takeuforward.org/practice/dsa/number-of-enclaves?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/rxKcepXQgU4

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int numberOfEnclaves(vector<vector<int>> &grid) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<vector<int>> grid = {{0, 0, 0, 0}, {1, 0, 1, 0}, {0, 1, 1, 0}, {0, 0, 0, 0}};
        const int expected = 3;
        return solution.numberOfEnclaves(grid) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<vector<int>> grid = {{0, 0, 0, 1}, {0, 0, 0, 1}, {0, 1, 1, 0}, {0, 0, 1, 0}, {0, 0, 0, 0}};
        const int expected = 3;
        return solution.numberOfEnclaves(grid) == expected;
    });

    return tests.finish();
}
