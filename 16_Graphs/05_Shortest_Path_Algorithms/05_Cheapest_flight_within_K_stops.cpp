// Cheapest flight within K stops
// Practice | https://takeuforward.org/practice/dsa/cheapest-flight-within-k-stops?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/9XybHVqTHcQ

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int CheapestFlight(int n, vector<vector<int>> &flights, int src, int dst, int K) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int n = 3;
        vector<vector<int>> flights = {{0, 1, 2}, {1, 2, 3}, {0, 2, 9}};
        int src = 0;
        int dst = 2;
        int K = 1;
        const int expected = 5;
        return solution.CheapestFlight(n, flights, src, dst, K) == expected;
    });

    tests.check([] {
        Solution solution;
        int n = 3;
        vector<vector<int>> flights = {{0, 1, 2}, {1, 2, 3}};
        int src = 0;
        int dst = 2;
        int K = 0;
        const int expected = -1;
        return solution.CheapestFlight(n, flights, src, dst, K) == expected;
    });

    return tests.finish();
}
