// Number of islands
// Practice | https://takeuforward.org/practice/dsa/number-of-islands?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=muncqlKJrH0&list=PLgUwDviBIf0oE3gA41TKO2H5bHpPd7fzn&index=8

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int numIslands(vector<vector<char>> &grid) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<vector<char>> grid = {{'1', '1', '1', '0', '1'}, {'1', '0', '0', '0', '0'}, {'1', '1', '1', '0', '1'}, {'0', '0', '0', '1', '1'}};
        const int expected = 2;
        return solution.numIslands(grid) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<vector<char>> grid = {{'1', '0', '0', '0', '1'}, {'0', '1', '0', '1', '0'}, {'0', '0', '1', '0', '0'}, {'0', '1', '0', '1', '0'}};
        const int expected = 1;
        return solution.numIslands(grid) == expected;
    });

    return tests.finish();
}
