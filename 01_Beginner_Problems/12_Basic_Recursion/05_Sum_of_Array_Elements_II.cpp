// Sum of Array Elements II
// Practice | https://takeuforward.org/practice/dsa/sum-of-array-elements-ii?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int arraySum(vector<int>& nums) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 2, 3};
        const int expected = 6;
        return solution.arraySum(nums) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {5, 8, 1};
        const int expected = 14;
        return solution.arraySum(nums) == expected;
    });

    return tests.finish();
}
