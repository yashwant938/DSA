// Burst balloons
// Practice | https://takeuforward.org/practice/dsa/burst-balloons?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/Yz4LlDSlkns

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int maxCoins(vector<int>& nums) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {3, 1, 5, 8};
        const int expected = 167;
        return solution.maxCoins(nums) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 2, 3, 4};
        const int expected = 40;
        return solution.maxCoins(nums) == expected;
    });

    return tests.finish();
}
