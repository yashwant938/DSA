// Shortest Distance in a Binary Maze
// Practice | https://takeuforward.org/practice/dsa/shortest-path-with-minimum-effort?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=U5Mw4eyUmw4&list=PLgUwDviBIf0oE3gA41TKO2H5bHpPd7fzn&index=36

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int shortestPath(vector<vector<int>> &grid, pair<int, int> source, pair<int, int> destination) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<vector<int>> grid = {{1, 1, 1, 1}, {1, 1, 0, 1}, {1, 1, 1, 1}, {1, 1, 0, 0}, {1, 0, 0, 1}};
        pair<int,int> source = {0, 1};
        pair<int,int> destination = {2, 2};
        const int expected = 3;
        return solution.shortestPath(grid, source, destination) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<vector<int>> grid = {{1, 1, 1, 1, 1}, {1, 1, 1, 1, 1}, {1, 1, 1, 1, 0}, {1, 0, 1, 0, 1}};
        pair<int,int> source = {0, 0};
        pair<int,int> destination = {3, 4};
        const int expected = -1;
        return solution.shortestPath(grid, source, destination) == expected;
    });

    return tests.finish();
}
