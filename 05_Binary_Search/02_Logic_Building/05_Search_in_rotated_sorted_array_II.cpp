// Search in rotated sorted array-II
// Practice | https://takeuforward.org/practice/dsa/search-in-rotated-sorted-array-2?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/w2G2W8l__pc

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    bool searchInARotatedSortedArrayII(vector<int> &nums, int k) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {7, 8, 1, 2, 3, 3, 3, 4, 5, 6};
        int k = 3;
        const bool expected = true;
        return solution.searchInARotatedSortedArrayII(nums, k) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {7, 8, 1, 2, 3, 3, 3, 4, 5, 6};
        int k = 10;
        const bool expected = false;
        return solution.searchInARotatedSortedArrayII(nums, k) == expected;
    });

    return tests.finish();
}
