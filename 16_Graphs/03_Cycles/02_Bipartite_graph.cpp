// Bipartite graph
// Practice | https://takeuforward.org/practice/dsa/bipartite-graph?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/KG5YFfR0j8A

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    bool isBipartite(int V, vector<vector<int>> edges) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int V = 4;
        vector<vector<int>> edges = {{0, 1}, {0, 3}, {1, 2}, {2, 3}};
        const bool expected = true;
        return solution.isBipartite(V, edges) == expected;
    });

    tests.check([] {
        Solution solution;
        int V = 4;
        vector<vector<int>> edges = {{0, 1}, {0, 2}, {0, 3}, {1, 2}, {2, 3}};
        const bool expected = false;
        return solution.isBipartite(V, edges) == expected;
    });

    return tests.finish();
}
