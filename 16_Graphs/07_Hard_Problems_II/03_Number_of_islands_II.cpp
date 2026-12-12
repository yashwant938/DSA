// Number of islands II
// Practice | https://takeuforward.org/practice/dsa/number-of-islands-ii?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/Rn6B-Q4SNyA

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<int> numOfIslands(int n, int m, vector<vector<int>> &A) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int n = 4;
        int m = 5;
        vector<vector<int>> A = {{1, 1}, {0, 1}, {3, 3}, {3, 4}};
        const vector<int> expected = {1, 1, 2, 2};
        return solution.numOfIslands(n, m, A) == expected;
    });

    tests.check([] {
        Solution solution;
        int n = 4;
        int m = 5;
        vector<vector<int>> A = {{0, 0}, {0, 0}, {1, 1}, {1, 0}, {0, 1}, {0, 3}, {1, 3}, {0, 4}, {3, 2}, {2, 2}, {1, 2}, {0, 2}};
        const vector<int> expected = {1, 1, 2, 1, 1, 2, 2, 2, 3, 3, 1, 1};
        return solution.numOfIslands(n, m, A) == expected;
    });

    return tests.finish();
}
