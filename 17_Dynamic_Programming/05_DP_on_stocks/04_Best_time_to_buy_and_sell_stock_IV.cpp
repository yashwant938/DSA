// Best time to buy and sell stock IV
// Practice | https://takeuforward.org/practice/dsa/best-time-to-buy-and-sell-stock-iv?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/IV1dHbk5CDc

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int stockBuySell(vector<int> arr, int n, int k) {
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
        int k = 1;
        const int expected = 5;
        return solution.stockBuySell(arr, n, k) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> arr = {1, 4, 2, 6};
        int n = 4;
        int k = 2;
        const int expected = 7;
        return solution.stockBuySell(arr, n, k) == expected;
    });

    return tests.finish();
}
