// Set Matrix Zeroes
// Practice | https://takeuforward.org/practice/dsa/set-matrix-zeroes?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/N0MgLvceX7M

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        // TODO: Write your solution here.
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<vector<int>> matrix = {{1, 1, 1}, {1, 0, 1}, {1, 1, 1}};
        solution.setZeroes(matrix);
        const vector<vector<int>> expected = {{1, 0, 1}, {0, 0, 0}, {1, 0, 1}};
        return matrix == expected;
    });

    tests.check([] {
        Solution solution;
        vector<vector<int>> matrix = {{0, 1, 2, 0}, {3, 4, 5, 2}, {1, 3, 1, 5}};
        solution.setZeroes(matrix);
        const vector<vector<int>> expected = {{0, 0, 0, 0}, {0, 4, 5, 0}, {0, 3, 1, 0}};
        return matrix == expected;
    });

    return tests.finish();
}
