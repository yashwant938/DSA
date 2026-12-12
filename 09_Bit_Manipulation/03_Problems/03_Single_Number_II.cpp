// Single Number - II
// Practice | https://takeuforward.org/practice/dsa/single-number---ii?source=strivers-a2z-dsa-sheet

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
        vector<int> nums = {2, 2, 2, 3};
        const int expected = 3;
        return solution.singleNumber(nums) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 0, 3, 0, 1, 1, 3, 3, 10, 0};
        const int expected = 10;
        return solution.singleNumber(nums) == expected;
    });

    return tests.finish();
}
