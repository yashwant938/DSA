// Articulation point in graph
// Practice | https://takeuforward.org/practice/dsa/articulation-point-in-graph?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/j1QDfU21iZk

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<int> articulationPoints(int n, vector<int>adj[]) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int n = 3;
        vector<vector<int>> adj = {{1}, {0, 2}, {1}};
        const vector<int> expected = {1};
        return practice::sorted(solution.articulationPoints(n, adj.data())) == practice::sorted(expected);
    });

    tests.check([] {
        Solution solution;
        int n = 3;
        vector<vector<int>> adj = {{1, 2}, {0, 2}, {0, 1}};
        const vector<int> expected = {-1};
        return practice::sorted(solution.articulationPoints(n, adj.data())) == practice::sorted(expected);
    });

    return tests.finish();
}
