// Find eventual safe states
// Practice | https://takeuforward.org/practice/dsa/find-eventual-safe-states?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/2gtg3VsDGyc

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<int> eventualSafeNodes(int V, vector<int> adj[]) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int V = 3;
        vector<vector<int>> adj = {{1}, {0}, {}};
        const vector<int> expected = {2};
        return solution.eventualSafeNodes(V, adj.data()) == expected;
    });

    tests.check([] {
        Solution solution;
        int V = 3;
        vector<vector<int>> adj = {{1}, {2}, {}};
        const vector<int> expected = {0, 1, 2};
        return solution.eventualSafeNodes(V, adj.data()) == expected;
    });

    return tests.finish();
}
