// Find the MST weight
// Practice | https://takeuforward.org/practice/dsa/find-the-mst-weight?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/mJcZjjKzeqk

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int spanningTree(int V, vector<vector<int>> adj[]) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int V = 2;
        vector<vector<vector<int>>> adj = {{{1, 4}}, {{0, 4}}};
        const int expected = 4;
        return solution.spanningTree(V, adj.data()) == expected;
    });

    tests.check([] {
        Solution solution;
        int V = 3;
        vector<vector<vector<int>>> adj = {{{1, 2}}, {{0, 2}, {2, 5}}, {{1, 5}}};
        const int expected = 7;
        return solution.spanningTree(V, adj.data()) == expected;
    });

    return tests.finish();
}
