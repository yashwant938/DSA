// Number of provinces
// Practice | https://takeuforward.org/practice/dsa/number-of-provinces?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/ACzkVtewUYA

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int numProvinces(vector<vector<int>> adj) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<vector<int>> adj = {{1, 0, 0, 1}, {0, 1, 1, 0}, {0, 1, 1, 0}, {1, 0, 0, 1}};
        const int expected = 2;
        return solution.numProvinces(adj) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<vector<int>> adj = {{1, 0, 1}, {0, 1, 0}, {1, 0, 1}};
        const int expected = 2;
        return solution.numProvinces(adj) == expected;
    });

    return tests.finish();
}
