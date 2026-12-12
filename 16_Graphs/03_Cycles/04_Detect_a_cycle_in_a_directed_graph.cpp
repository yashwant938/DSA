// Detect a cycle in a directed graph
// Practice | https://takeuforward.org/practice/dsa/detect-a-cycle-in-a-directed-graph?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=uzVUw90ZFIg&list=PLgUwDviBIf0rGEWe64KWas0Nryn7SCRWw&index=12

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    bool isCyclic(int N, vector<int> adj[]) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int N = 3;
        vector<vector<int>> adj = {{1}, {2}, {0}};
        const bool expected = true;
        return solution.isCyclic(N, adj.data()) == expected;
    });

    tests.check([] {
        Solution solution;
        int N = 2;
        vector<vector<int>> adj = {{1}, {}};
        const bool expected = false;
        return solution.isCyclic(N, adj.data()) == expected;
    });

    return tests.finish();
}
