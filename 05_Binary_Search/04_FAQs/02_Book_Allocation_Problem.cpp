// Book Allocation Problem
// Practice | https://takeuforward.org/practice/dsa/book-allocation-problem?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=gYmWHvRHu-s&list=PLgUwDviBIf0p4ozDR_kJJkONnb1wdx2Ma&index=69

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int findPages(vector<int> &nums, int m) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {12, 34, 67, 90};
        int m = 2;
        const int expected = 113;
        return solution.findPages(nums, m) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {25, 46, 28, 49, 24};
        int m = 4;
        const int expected = 71;
        return solution.findPages(nums, m) == expected;
    });

    return tests.finish();
}
