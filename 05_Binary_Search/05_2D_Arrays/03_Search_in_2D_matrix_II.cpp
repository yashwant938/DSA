// Search in 2D matrix - II
// Practice | https://takeuforward.org/practice/dsa/search-in-2d-matrix-ii?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/9ZbB397jU4k

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    bool searchMatrix(vector<vector<int>> &matrix, int target) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<vector<int>> matrix = {{1, 4, 7, 11, 15}, {2, 5, 8, 12, 19}, {3, 6, 9, 16, 22}, {10, 13, 14, 17, 24}, {18, 21, 23, 26, 30}};
        int target = 5;
        const bool expected = true;
        return solution.searchMatrix(matrix, target) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<vector<int>> matrix = {{1, 4, 7, 11, 15}, {2, 5, 8, 12, 19}, {3, 6, 9, 16, 22}, {10, 13, 14, 17, 24}, {18, 21, 23, 26, 30}};
        int target = 20;
        const bool expected = false;
        return solution.searchMatrix(matrix, target) == expected;
    });

    return tests.finish();
}
