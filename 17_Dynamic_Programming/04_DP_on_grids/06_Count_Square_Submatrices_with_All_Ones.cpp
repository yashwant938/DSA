// Count Square Submatrices with All Ones
// Practice | https://takeuforward.org/practice/dsa/count-square-submatrices-with-all-one?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/auS1fynpnjo

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int countSquares(vector<vector<int>>& matrix) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<vector<int>> matrix = {{1, 1, 1}, {1, 1, 1}, {0, 1, 1}};
        const int expected = 11;
        return solution.countSquares(matrix) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<vector<int>> matrix = {{1, 0, 1, 1}, {1, 1, 1, 1}, {1, 1, 1, 0}};
        const int expected = 13;
        return solution.countSquares(matrix) == expected;
    });

    return tests.finish();
}
