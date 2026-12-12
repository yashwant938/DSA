// Find the city with the smallest number of neighbors
// Practice | https://takeuforward.org/practice/dsa/find-the-city-with-the-smallest-number-of-neighbors?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=PwMVNSJ5SLI

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int findCity(int n, int m, vector<vector<int>>& edges, int distanceThreshold) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int n = 3;
        int m = 2;
        vector<vector<int>> edges = {{0, 1, 2}, {1, 2, 2}};
        int distanceThreshold = 2;
        const int expected = 2;
        return solution.findCity(n, m, edges, distanceThreshold) == expected;
    });

    tests.check([] {
        Solution solution;
        int n = 3;
        int m = 2;
        vector<vector<int>> edges = {{0, 1, 3}, {1, 2, 1}};
        int distanceThreshold = 1;
        const int expected = 0;
        return solution.findCity(n, m, edges, distanceThreshold) == expected;
    });

    return tests.finish();
}
