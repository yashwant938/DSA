// Bridges in graph
// Practice | https://takeuforward.org/practice/dsa/bridges-in-graph?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/qrAub5z8FeA

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<vector<int>> criticalConnections(int V, vector<vector<int>>& E) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int V = 3;
        vector<vector<int>> E = {{0, 1}, {1, 2}};
        const vector<vector<int>> expected = {{0, 1}, {1, 2}};
        return practice::groups(solution.criticalConnections(V, E)) == practice::groups(expected);
    });

    tests.check([] {
        Solution solution;
        int V = 3;
        vector<vector<int>> E = {{0, 1}, {1, 2}, {2, 0}};
        const vector<vector<int>> expected = {};
        return practice::groups(solution.criticalConnections(V, E)) == practice::groups(expected);
    });

    return tests.finish();
}
