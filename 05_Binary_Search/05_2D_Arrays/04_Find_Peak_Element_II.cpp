// Find Peak Element - II
// Practice | https://takeuforward.org/practice/dsa/find-peak-element-ii?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/nGGp5XBzC4g?si=WCop5C6Azj5gAELH

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<vector<int>> mat = {{1, 2}, {3, 4}};
        const vector<int> expected = {1, 1};
        return solution.findPeakGrid(mat) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<vector<int>> mat = {{9, 4}, {3, 2}};
        const vector<int> expected = {0, 0};
        return solution.findPeakGrid(mat) == expected;
    });

    return tests.finish();
}
