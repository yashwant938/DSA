// Bellman ford algorithm
// Practice | https://takeuforward.org/practice/dsa/bellman-ford-algorithm?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/0vVofAhAYjc

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<int> bellman_ford(int V, vector<vector<int>>& edges, int S) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int V = 6;
        vector<vector<int>> edges = {{3, 2, 6}, {5, 3, 1}, {0, 1, 5}, {1, 5, -3}, {1, 2, -2}, {3, 4, -2}, {2, 4, 3}};
        int S = 0;
        const vector<int> expected = {0, 5, 3, 3, 1, 2};
        return solution.bellman_ford(V, edges, S) == expected;
    });

    tests.check([] {
        Solution solution;
        int V = 2;
        vector<vector<int>> edges = {{0, 1, 9}};
        int S = 0;
        const vector<int> expected = {0, 9};
        return solution.bellman_ford(V, edges, S) == expected;
    });

    return tests.finish();
}
