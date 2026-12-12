// Minimum Falling Path Sum
// Practice | https://takeuforward.org/practice/dsa/minimum-falling-path-sum?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/_rgTlyky1uQ

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& matrix) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<vector<int>> matrix = {{1, 2, 10, 4}, {100, 3, 2, 1}, {1, 1, 20, 2}, {1, 2, 2, 1}};
        const int expected = 6;
        return solution.minFallingPathSum(matrix) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<vector<int>> matrix = {{1, 4, 3, 1}, {2, 3, -1, -1}, {1, 1, -1, 8}};
        const int expected = -1;
        return solution.minFallingPathSum(matrix) == expected;
    });

    return tests.finish();
}
