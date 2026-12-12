// Search in rotated sorted array-I
// Practice | https://takeuforward.org/practice/dsa/search-in-rotated-sorted-array-i?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=r3pMQ8-Ad5s&list=PLgUwDviBIf0p4ozDR_kJJkONnb1wdx2Ma&index=64

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int search(vector<int> &nums, int k) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {4, 5, 1, 2};
        int k = 1;
        const int expected = 2;
        return solution.search(nums, k) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {3, 4, 1};
        int k = 9;
        const int expected = -1;
        return solution.search(nums, k) == expected;
    });

    return tests.finish();
}
