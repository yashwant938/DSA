// Dijkstra's algorithm
// Practice | https://takeuforward.org/practice/dsa/dijkstra%27s-algorithm?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=rp1SMw7HSO8&list=PLgUwDviBIf0oE3gA41TKO2H5bHpPd7fzn&index=35

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<int> dijkstra(int V, vector<vector<int>> edges, int S) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int V = 2;
        vector<vector<int>> edges = {{0, 1, 9}};
        int S = 0;
        const vector<int> expected = {0, 9};
        return solution.dijkstra(V, edges, S) == expected;
    });

    tests.check([] {
        Solution solution;
        int V = 3;
        vector<vector<int>> edges = {{0, 1, 1}, {0, 2, 6}, {1, 2, 3}};
        int S = 2;
        const vector<int> expected = {4, 3, 0};
        return solution.dijkstra(V, edges, S) == expected;
    });

    return tests.finish();
}
