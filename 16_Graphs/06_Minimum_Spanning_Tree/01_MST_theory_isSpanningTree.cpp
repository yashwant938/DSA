// MST theory - isSpanningTree
// Lesson exercise | https://takeuforward.org/learning/dsa/mst-theory?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/ZSPjZuZWCME

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    bool isSpanningTree(int vertices, vector<vector<int>>& edges) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int vertices = 3;
        vector<vector<int>> edges = {{0, 1}, {1, 2}};
        const bool expected = true;
        return solution.isSpanningTree(vertices, edges) == expected;
    });

    tests.check([] {
        Solution solution;
        int vertices = 3;
        vector<vector<int>> edges = {{0, 1}, {1, 2}, {2, 0}};
        const bool expected = false;
        return solution.isSpanningTree(vertices, edges) == expected;
    });

    return tests.finish();
}
