// Topological sort or Kahn's algorithm
// Practice | https://takeuforward.org/practice/dsa/topological-sort-or-kahns-algorithm?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/5lZ0iJMrUMk

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<int> topoSort(int V, vector<int> adj[]) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int V = 3;
        vector<vector<int>> adj = {{1}, {2}, {}};
        const vector<int> expected = {0, 1, 2};
        return solution.topoSort(V, adj.data()) == expected;
    });

    tests.check([] {
        Solution solution;
        int V = 2;
        vector<vector<int>> adj = {{}, {0}};
        const vector<int> expected = {1, 0};
        return solution.topoSort(V, adj.data()) == expected;
    });

    return tests.finish();
}
