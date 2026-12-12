// Making a large island
// Practice | https://takeuforward.org/practice/dsa/making-a-large-island?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/lgiz0Oup6gM

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int largestIsland(vector<vector<int>>& grid) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<vector<int>> grid = {{1, 0}, {0, 1}};
        const int expected = 3;
        return solution.largestIsland(grid) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<vector<int>> grid = {{1, 1}, {1, 1}};
        const int expected = 4;
        return solution.largestIsland(grid) == expected;
    });

    return tests.finish();
}
