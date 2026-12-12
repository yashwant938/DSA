// Find missing number
// Practice | https://takeuforward.org/practice/dsa/find-missing-number?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int missingNumber(vector<int>& nums) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {0, 2, 3, 1, 4};
        const int expected = 5;
        return solution.missingNumber(nums) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {0, 1, 2, 4, 5, 6};
        const int expected = 3;
        return solution.missingNumber(nums) == expected;
    });

    return tests.finish();
}
