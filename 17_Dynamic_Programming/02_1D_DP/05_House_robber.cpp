// House robber
// Practice | https://takeuforward.org/practice/dsa/house-robber?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=3WaxQMELSkw

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int houseRobber(vector<int>& money) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> money = {2, 1, 4, 9};
        const int expected = 10;
        return solution.houseRobber(money) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> money = {1, 5, 2, 1, 6};
        const int expected = 11;
        return solution.houseRobber(money) == expected;
    });

    return tests.finish();
}
