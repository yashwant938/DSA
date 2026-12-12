// Print Shortest Path
// Practice | https://takeuforward.org/practice/dsa/print-shortest-path-?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<int> shortestPath(int n, int m, vector<vector<int>> &edges) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int n = 3;
        int m = 2;
        vector<vector<int>> edges = {{1, 2, 3}, {2, 3, 4}};
        const vector<int> expected = {7, 1, 2, 3};
        return solution.shortestPath(n, m, edges) == expected;
    });

    tests.check([] {
        Solution solution;
        int n = 3;
        int m = 1;
        vector<vector<int>> edges = {{1, 2, 1}};
        const vector<int> expected = {-1};
        return solution.shortestPath(n, m, edges) == expected;
    });

    return tests.finish();
}
