// Koko eating bananas
// Practice | https://takeuforward.org/practice/dsa/koko-eating-bananas?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/qyfekrNni90

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int minimumRateToEatBananas(vector<int> nums, int h) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {7, 15, 6, 3};
        int h = 8;
        const int expected = 5;
        return solution.minimumRateToEatBananas(nums, h) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {25, 12, 8, 14, 19};
        int h = 5;
        const int expected = 25;
        return solution.minimumRateToEatBananas(nums, h) == expected;
    });

    return tests.finish();
}
