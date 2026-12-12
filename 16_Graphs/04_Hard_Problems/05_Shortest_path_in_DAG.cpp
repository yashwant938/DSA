// Shortest path in DAG
// Practice | https://takeuforward.org/practice/dsa/shortest-path-in-dag?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=ZUFQfFaU-8U&list=PLgUwDviBIf0oE3gA41TKO2H5bHpPd7fzn&index=27

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector < int > shortestPath(int N, int M, vector < vector < int >> & edges) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int N = 3;
        int M = 2;
        vector<vector<int>> edges = {{0, 1, 2}, {1, 2, 3}};
        const vector<int> expected = {0, 2, 5};
        return solution.shortestPath(N, M, edges) == expected;
    });

    tests.check([] {
        Solution solution;
        int N = 3;
        int M = 1;
        vector<vector<int>> edges = {{0, 2, 1}};
        const vector<int> expected = {0, -1, 1};
        return solution.shortestPath(N, M, edges) == expected;
    });

    return tests.finish();
}
