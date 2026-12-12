// Search X in sorted array
// Practice | https://takeuforward.org/practice/dsa/search-x-in-sorted-array?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/MHf6awe89xw

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int search(vector<int> &nums, int target) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {-1, 0, 3, 5, 9, 12};
        int target = 9;
        const int expected = 4;
        return solution.search(nums, target) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {-1, 0, 3, 5, 9, 12};
        int target = 2;
        const int expected = -1;
        return solution.search(nums, target) == expected;
    });

    return tests.finish();
}
