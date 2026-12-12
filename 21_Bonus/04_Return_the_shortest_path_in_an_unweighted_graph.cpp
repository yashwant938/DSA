// Return the shortest path in an unweighted graph
// Bonus | https://takeuforward.org/prep-hub/strivers-a2z-dsa-sheet

#include "../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<int> shortestPath(vector<vector<int>>& adj, int start, int target) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<vector<int>> adj = {{1}, {0, 2}, {1}};
        int start = 0;
        int target = 2;
        const vector<int> expected = {0, 1, 2};
        return solution.shortestPath(adj, start, target) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<vector<int>> adj = {{}, {}};
        int start = 0;
        int target = 1;
        const vector<int> expected = {};
        return solution.shortestPath(adj, start, target) == expected;
    });

    return tests.finish();
}
