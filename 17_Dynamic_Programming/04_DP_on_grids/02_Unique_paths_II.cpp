// Unique paths II
// Practice | https://takeuforward.org/practice/dsa/unique-paths-ii?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=TmhpgXScLyY

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int uniquePathsWithObstacles(vector<vector<int>>& matrix) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<vector<int>> matrix = {{0, 0, 0}, {0, 1, 0}, {0, 0, 0}};
        const int expected = 2;
        return solution.uniquePathsWithObstacles(matrix) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<vector<int>> matrix = {{0, 0, 0}, {0, 0, 1}, {0, 1, 0}};
        const int expected = 0;
        return solution.uniquePathsWithObstacles(matrix) == expected;
    });

    return tests.finish();
}
