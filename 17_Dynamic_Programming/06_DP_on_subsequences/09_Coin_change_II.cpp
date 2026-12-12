// Coin change II
// Practice | https://takeuforward.org/practice/dsa/coin-change-ii?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=HgyouUi11zk

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int count(vector<int>&coins, int N, int amount) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> coins = {1, 2};
        int N = 2;
        int amount = 4;
        const int expected = 3;
        return solution.count(coins, N, amount) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> coins = {2};
        int N = 1;
        int amount = 3;
        const int expected = 0;
        return solution.count(coins, N, amount) == expected;
    });

    return tests.finish();
}
