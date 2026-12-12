// Introduction to Graph - undirectedAdjacencyList
// Lesson exercise | https://takeuforward.org/learning/dsa/introduction-to-graph?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/3oI-34aPMWM

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<vector<int>> undirectedAdjacencyList(int vertices, vector<vector<int>>& edges) {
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
        const vector<vector<int>> expected = {{1}, {0, 2}, {1}};
        return solution.undirectedAdjacencyList(vertices, edges) == expected;
    });

    tests.check([] {
        Solution solution;
        int vertices = 2;
        vector<vector<int>> edges = {{0, 1}};
        const vector<vector<int>> expected = {{1}, {0}};
        return solution.undirectedAdjacencyList(vertices, edges) == expected;
    });

    return tests.finish();
}
