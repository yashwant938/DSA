// Minimum coins
// Practice | https://takeuforward.org/practice/dsa/minimum-coins?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=myPeWb3Y68A

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int MinimumCoins(vector<int>& coins, int amount) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> coins = {1, 2, 5};
        int amount = 11;
        const int expected = 3;
        return solution.MinimumCoins(coins, amount) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> coins = {2, 5};
        int amount = 3;
        const int expected = -1;
        return solution.MinimumCoins(coins, amount) == expected;
    });

    return tests.finish();
}
