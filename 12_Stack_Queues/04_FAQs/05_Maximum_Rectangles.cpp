// Maximum Rectangles
// Practice | https://takeuforward.org/practice/dsa/maximum-rectangles?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/tOylVCugy9k

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int maximalAreaOfSubMatrixOfAll1(vector<vector<int>> &matrix) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<vector<int>> matrix = {{1, 0, 1, 0, 0}, {1, 0, 1, 1, 1}, {1, 1, 1, 1, 1}, {1, 0, 0, 1, 0}};
        const int expected = 6;
        return solution.maximalAreaOfSubMatrixOfAll1(matrix) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<vector<int>> matrix = {{1}};
        const int expected = 1;
        return solution.maximalAreaOfSubMatrixOfAll1(matrix) == expected;
    });

    return tests.finish();
}
