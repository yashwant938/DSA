// Print the matrix in spiral manner
// Practice | https://takeuforward.org/practice/dsa/print-the-matrix-in-spiral-manner?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/3Zv-s9UUrFM

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<vector<int>> matrix = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
        const vector<int> expected = {1, 2, 3, 6, 9, 8, 7, 4, 5};
        return solution.spiralOrder(matrix) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<vector<int>> matrix = {{1, 2, 3, 4}, {5, 6, 7, 8}};
        const vector<int> expected = {1, 2, 3, 4, 8, 7, 6, 5};
        return solution.spiralOrder(matrix) == expected;
    });

    return tests.finish();
}
