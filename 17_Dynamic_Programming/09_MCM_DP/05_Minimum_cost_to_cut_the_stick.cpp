// Minimum cost to cut the stick
// Practice | https://takeuforward.org/practice/dsa/minimum-cost-to-cut-the-stick?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/xwomavsC86c

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int minCost(int n, vector<int>& cuts) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int n = 7;
        vector<int> cuts = {1, 3, 4, 5};
        const int expected = 16;
        return solution.minCost(n, cuts) == expected;
    });

    tests.check([] {
        Solution solution;
        int n = 7;
        vector<int> cuts = {1, 3, 6};
        const int expected = 14;
        return solution.minCost(n, cuts) == expected;
    });

    return tests.finish();
}
