// Detect a cycle in an undirected graph
// Practice | https://takeuforward.org/practice/dsa/detect-a-cycle-in-an-undirected-graph?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/zQ3zgFypzX4

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    bool isCycle(int V, vector<int> adj[]) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int V = 6;
        vector<vector<int>> adj = {{1, 3}, {0, 2, 4}, {1, 5}, {0, 4}, {1, 3, 5}, {2, 4}};
        const bool expected = true;
        return solution.isCycle(V, adj.data()) == expected;
    });

    tests.check([] {
        Solution solution;
        int V = 4;
        vector<vector<int>> adj = {{1, 2}, {0}, {0, 3}, {2}};
        const bool expected = false;
        return solution.isCycle(V, adj.data()) == expected;
    });

    return tests.finish();
}
