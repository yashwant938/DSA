// Best time to buy and sell stock with transaction fees
// Practice | https://takeuforward.org/practice/dsa/best-time-to-buy-and-sell-stock-with-cooldown-and-transaction-fees?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/k4eK-vEmnKg

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int stockBuySell(vector<int> arr, int n, int fee) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> arr = {1, 4, 2, 6};
        int n = 4;
        int fee = 1;
        const int expected = 5;
        return solution.stockBuySell(arr, n, fee) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> arr = {1, 3};
        int n = 2;
        int fee = 3;
        const int expected = 0;
        return solution.stockBuySell(arr, n, fee) == expected;
    });

    return tests.finish();
}
