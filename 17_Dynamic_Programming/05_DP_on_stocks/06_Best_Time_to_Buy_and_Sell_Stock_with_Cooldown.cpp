// Best Time to Buy and Sell Stock with Cooldown
// Practice | https://takeuforward.org/practice/dsa/best-time-to-buy-and-sell-stock-with-cooldown?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/IGIe46xw3YY

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int maxProfit(const vector<int>& prices) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> prices = {1, 2, 3, 0, 2};
        const int expected = 3;
        return solution.maxProfit(prices) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> prices = {1};
        const int expected = 0;
        return solution.maxProfit(prices) == expected;
    });

    return tests.finish();
}
