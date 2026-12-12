// Find the repeating and missing number
// Practice | https://takeuforward.org/practice/dsa/find-the-repeating-and-missing-number?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/2D0D8HE6uak

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<int> findMissingRepeatingNumbers(vector<int> nums) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {3, 5, 4, 1, 1};
        const vector<int> expected = {1, 2};
        return solution.findMissingRepeatingNumbers(nums) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 2, 3, 6, 7, 5, 7};
        const vector<int> expected = {7, 4};
        return solution.findMissingRepeatingNumbers(nums) == expected;
    });

    return tests.finish();
}
