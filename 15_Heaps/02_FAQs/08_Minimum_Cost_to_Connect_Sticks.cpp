// Minimum Cost to Connect Sticks
// Practice | https://takeuforward.org/practice/dsa/minimum-cost-to-connect-sticks?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int connectSticks(vector<int>& sticks) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> sticks = {2, 4, 3};
        const int expected = 14;
        return solution.connectSticks(sticks) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> sticks = {1, 8, 3, 5};
        const int expected = 30;
        return solution.connectSticks(sticks) == expected;
    });

    return tests.finish();
}
