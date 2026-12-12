// Best time to buy and sell stock III
// Practice | https://takeuforward.org/practice/dsa/best-time-to-buy-and-sell-stock-iii?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/-uQGzhYj8BQ

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int stockBuySell(vector<int> arr, int n) {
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
        const int expected = 7;
        return solution.stockBuySell(arr, n) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> arr = {3, 2, 1};
        int n = 3;
        const int expected = 0;
        return solution.stockBuySell(arr, n) == expected;
    });

    return tests.finish();
}
