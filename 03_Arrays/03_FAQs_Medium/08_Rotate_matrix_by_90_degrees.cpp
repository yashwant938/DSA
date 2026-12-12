// Rotate matrix by 90 degrees
// Practice | https://takeuforward.org/practice/dsa/rotate-matrix-by-90-degrees?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/Z0R2u6gd3GU

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    void rotateMatrix(vector<vector<int>>& matrix) {
        // TODO: Write your solution here.
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<vector<int>> matrix = {{1, 2}, {3, 4}};
        solution.rotateMatrix(matrix);
        const vector<vector<int>> expected = {{3, 1}, {4, 2}};
        return matrix == expected;
    });

    tests.check([] {
        Solution solution;
        vector<vector<int>> matrix = {{4, 3}, {2, 1}};
        solution.rotateMatrix(matrix);
        const vector<vector<int>> expected = {{2, 4}, {1, 3}};
        return matrix == expected;
    });

    return tests.finish();
}
