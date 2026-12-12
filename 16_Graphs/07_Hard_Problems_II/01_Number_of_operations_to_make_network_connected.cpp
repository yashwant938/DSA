// Number of operations to make network connected
// Practice | https://takeuforward.org/practice/dsa/number-of-operations-to-make-network-connected?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/FYrl7iz9_ZU

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int solve(int n, vector<vector<int>> &Edge) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int n = 4;
        vector<vector<int>> Edge = {{0, 1}, {0, 2}, {1, 2}};
        const int expected = 1;
        return solution.solve(n, Edge) == expected;
    });

    tests.check([] {
        Solution solution;
        int n = 9;
        vector<vector<int>> Edge = {{0, 1}, {0, 2}, {0, 3}, {1, 2}, {2, 3}, {4, 5}, {5, 6}, {7, 8}};
        const int expected = 2;
        return solution.solve(n, Edge) == expected;
    });

    return tests.finish();
}
