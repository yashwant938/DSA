// Connected Components
// Practice | https://takeuforward.org/practice/dsa/connected-components?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int findNumberOfComponent(int V, vector<vector<int>> &edges) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int V = 4;
        vector<vector<int>> edges = {{0, 1}, {1, 2}};
        const int expected = 2;
        return solution.findNumberOfComponent(V, edges) == expected;
    });

    tests.check([] {
        Solution solution;
        int V = 7;
        vector<vector<int>> edges = {{0, 1}, {1, 2}, {2, 3}, {4, 5}};
        const int expected = 3;
        return solution.findNumberOfComponent(V, edges) == expected;
    });

    return tests.finish();
}
