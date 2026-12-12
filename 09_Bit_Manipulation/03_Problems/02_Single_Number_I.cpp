// Single Number - I
// Practice | https://takeuforward.org/practice/dsa/single-number---i?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/bYWLJb3vCWY?t=1369

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int singleNumber(vector<int>& nums) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 2, 2, 4, 3, 1, 4};
        const int expected = 3;
        return solution.singleNumber(nums) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {5};
        const int expected = 5;
        return solution.singleNumber(nums) == expected;
    });

    return tests.finish();
}
