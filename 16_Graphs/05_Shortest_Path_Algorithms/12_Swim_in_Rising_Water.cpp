// Swim in Rising Water
// Practice | https://takeuforward.org/practice/dsa/swim-in-rising-water?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int swimInWater(vector<vector<int>>& grid) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<vector<int>> grid = {{0, 2}, {1, 3}};
        const int expected = 3;
        return solution.swimInWater(grid) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<vector<int>> grid = {{0, 1, 2, 3, 4}, {24, 23, 22, 21, 5}, {12, 13, 14, 15, 16}, {11, 17, 18, 19, 20}, {10, 9, 8, 7, 6}};
        const int expected = 16;
        return solution.swimInWater(grid) == expected;
    });

    return tests.finish();
}
