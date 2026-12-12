// Capacity to Ship Packages Within D Days
// Practice | https://takeuforward.org/practice/dsa/capacity-to-ship-packages-within-d-days?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/MG-Ac4TAvTY

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> weights = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
        int days = 5;
        const int expected = 15;
        return solution.shipWithinDays(weights, days) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> weights = {3, 2, 2, 4, 1, 4};
        int days = 3;
        const int expected = 6;
        return solution.shipWithinDays(weights, days) == expected;
    });

    return tests.finish();
}
