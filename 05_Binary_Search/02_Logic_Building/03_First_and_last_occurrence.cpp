// First and last occurrence
// Practice | https://takeuforward.org/practice/dsa/first-and-last-occurrence?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/hjR1IYVx9lY

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<int> searchRange(vector<int> &nums, int target) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {5, 7, 7, 8, 8, 10};
        int target = 8;
        const vector<int> expected = {3, 4};
        return solution.searchRange(nums, target) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {5, 7, 7, 8, 8, 10};
        int target = 6;
        const vector<int> expected = {-1, -1};
        return solution.searchRange(nums, target) == expected;
    });

    return tests.finish();
}
