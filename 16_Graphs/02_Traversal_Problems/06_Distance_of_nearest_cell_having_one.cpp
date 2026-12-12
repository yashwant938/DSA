// Distance of nearest cell having one
// Practice | https://takeuforward.org/practice/dsa/distance-of-nearest-cell-having-one?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/edXdVwkYHF8

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<vector<int>> nearest(vector<vector<int>> grid) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<vector<int>> grid = {{0, 1, 1, 0}, {1, 1, 0, 0}, {0, 0, 1, 1}};
        const vector<vector<int>> expected = {{1, 0, 0, 1}, {0, 0, 1, 1}, {1, 1, 0, 0}};
        return solution.nearest(grid) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<vector<int>> grid = {{1, 0, 1}, {1, 1, 0}, {1, 0, 0}};
        const vector<vector<int>> expected = {{0, 1, 0}, {0, 0, 1}, {0, 1, 2}};
        return solution.nearest(grid) == expected;
    });

    return tests.finish();
}
