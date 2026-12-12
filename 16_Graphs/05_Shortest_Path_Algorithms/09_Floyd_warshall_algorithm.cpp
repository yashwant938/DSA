// Floyd warshall algorithm
// Practice | https://takeuforward.org/practice/dsa/floyd-warshall-algorithm?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=YbY8cVwWAvw&list=PLgUwDviBIf0oE3gA41TKO2H5bHpPd7fzn&index=42

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    void shortestDistance(vector<vector<int>>&matrix) {
        // TODO: Write your solution here.
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<vector<int>> matrix = {{0, 2, -1}, {-1, 0, 3}, {-1, -1, 0}};
        solution.shortestDistance(matrix);
        const vector<vector<int>> expected = {{0, 2, 5}, {-1, 0, 3}, {-1, -1, 0}};
        return matrix == expected;
    });

    tests.check([] {
        Solution solution;
        vector<vector<int>> matrix = {{0, 9, 2}, {-1, 0, -1}, {-1, 1, 0}};
        solution.shortestDistance(matrix);
        const vector<vector<int>> expected = {{0, 3, 2}, {-1, 0, -1}, {-1, 1, 0}};
        return matrix == expected;
    });

    return tests.finish();
}
