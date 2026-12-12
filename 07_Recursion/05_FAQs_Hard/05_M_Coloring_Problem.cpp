// M Coloring Problem
// Practice | https://takeuforward.org/practice/dsa/m-coloring-problem?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=wuVwUK25Rfc&list=PLgUwDviBIf0p4ozDR_kJJkONnb1wdx2Ma&index=59

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    bool graphColoring(vector<vector<int> >& edges, int m, int n) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<vector<int>> edges = {{0, 1}, {1, 2}, {2, 3}, {3, 0}, {0, 2}};
        int m = 3;
        int n = 4;
        const bool expected = true;
        return solution.graphColoring(edges, m, n) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<vector<int>> edges = {{0, 1}, {1, 2}, {0, 2}};
        int m = 2;
        int n = 3;
        const bool expected = false;
        return solution.graphColoring(edges, m, n) == expected;
    });

    return tests.finish();
}
