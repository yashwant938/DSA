// Kosaraju's algorithm
// Practice | https://takeuforward.org/practice/dsa/kosaraju%27s-algorithm?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=V8qIqJxCioo&list=PLgUwDviBIf0rGEWe64KWas0Nryn7SCRWw&index=27

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int kosaraju(int V, vector<int> adj[]) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int V = 3;
        vector<vector<int>> adj = {{1}, {2}, {0}};
        const int expected = 1;
        return solution.kosaraju(V, adj.data()) == expected;
    });

    tests.check([] {
        Solution solution;
        int V = 3;
        vector<vector<int>> adj = {{1}, {2}, {}};
        const int expected = 3;
        return solution.kosaraju(V, adj.data()) == expected;
    });

    return tests.finish();
}
