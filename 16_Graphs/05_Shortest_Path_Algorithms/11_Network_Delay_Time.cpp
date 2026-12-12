// Network Delay Time
// Practice | https://takeuforward.org/practice/dsa/network-delay-time?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<vector<int>> times = {{2, 1, 1}, {2, 3, 1}, {3, 4, 1}};
        int n = 4;
        int k = 2;
        const int expected = 2;
        return solution.networkDelayTime(times, n, k) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<vector<int>> times = {{1, 2, 1}};
        int n = 2;
        int k = 1;
        const int expected = 1;
        return solution.networkDelayTime(times, n, k) == expected;
    });

    return tests.finish();
}
