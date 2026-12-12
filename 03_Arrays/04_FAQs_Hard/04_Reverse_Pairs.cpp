// Reverse Pairs
// Practice | https://takeuforward.org/practice/dsa/reverse-pairs?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/0e4bZaP3MDI

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int reversePairs(vector<int>& nums) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {6, 4, 1, 2, 7};
        const int expected = 3;
        return solution.reversePairs(nums) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {5, 4, 4, 3, 3};
        const int expected = 0;
        return solution.reversePairs(nums) == expected;
    });

    return tests.finish();
}
