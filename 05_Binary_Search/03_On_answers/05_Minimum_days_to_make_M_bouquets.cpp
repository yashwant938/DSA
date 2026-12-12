// Minimum days to make M bouquets
// Practice | https://takeuforward.org/practice/dsa/minimum-days-to-make-m-bouquets?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/TXAuxeYBTdg

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int roseGarden(int n,vector<int> nums, int k, int m) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int n = 3;
        vector<int> nums = {1, 3, 2};
        int k = 1;
        int m = 2;
        const int expected = 2;
        return solution.roseGarden(n, nums, k, m) == expected;
    });

    tests.check([] {
        Solution solution;
        int n = 3;
        vector<int> nums = {1, 2, 3};
        int k = 2;
        int m = 2;
        const int expected = -1;
        return solution.roseGarden(n, nums, k, m) == expected;
    });

    return tests.finish();
}
