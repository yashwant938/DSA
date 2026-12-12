// Search in a 2D Matrix
// Practice | https://takeuforward.org/practice/dsa/search-in-a-2d-matrix?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/ZYpYur0znng

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    bool searchMatrix(vector<vector<int>> &mat, int target) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<vector<int>> mat = {{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}};
        int target = 8;
        const bool expected = true;
        return solution.searchMatrix(mat, target) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<vector<int>> mat = {{1, 2, 4}, {6, 7, 8}, {9, 10, 34}};
        int target = 78;
        const bool expected = false;
        return solution.searchMatrix(mat, target) == expected;
    });

    return tests.finish();
}
