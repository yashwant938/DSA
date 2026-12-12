// Shortest path in undirected graph with unit weights
// Practice | https://takeuforward.org/practice/dsa/shortest-path-in-undirected-graph-with-unit-weights?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=C4gxoTaI71U&list=PLgUwDviBIf0oE3gA41TKO2H5bHpPd7fzn&index=28

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<int> shortestPath(vector<vector<int>>& edges, int N,int M) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<vector<int>> edges = {{0, 1}, {1, 2}};
        int N = 3;
        int M = 2;
        const vector<int> expected = {0, 1, 2};
        return solution.shortestPath(edges, N, M) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<vector<int>> edges = {{0, 2}};
        int N = 3;
        int M = 1;
        const vector<int> expected = {0, -1, 1};
        return solution.shortestPath(edges, N, M) == expected;
    });

    return tests.finish();
}
