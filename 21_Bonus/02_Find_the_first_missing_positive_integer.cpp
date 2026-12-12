// Find the first missing positive integer
// Bonus | https://takeuforward.org/prep-hub/strivers-a2z-dsa-sheet

#include "../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {3, 4, -1, 1};
        const int expected = 2;
        return solution.firstMissingPositive(nums) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 2, 0};
        const int expected = 3;
        return solution.firstMissingPositive(nums) == expected;
    });

    return tests.finish();
}
