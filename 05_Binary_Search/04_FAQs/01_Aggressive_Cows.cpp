// Aggressive Cows
// Practice | https://takeuforward.org/practice/dsa/aggressive-cows?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/R_Mfw4ew-Vo

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int aggressiveCows(vector<int> &nums, int k) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {0, 3, 4, 7, 10, 9};
        int k = 4;
        const int expected = 3;
        return solution.aggressiveCows(nums, k) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {4, 2, 1, 3, 6};
        int k = 2;
        const int expected = 5;
        return solution.aggressiveCows(nums, k) == expected;
    });

    return tests.finish();
}
