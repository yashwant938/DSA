// Search insert position
// Practice | https://takeuforward.org/practice/dsa/search-insert-position?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/6zhGS79oQ4k

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int searchInsert(vector<int> &nums, int target) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 3, 5, 6};
        int target = 5;
        const int expected = 2;
        return solution.searchInsert(nums, target) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 3, 5, 6};
        int target = 2;
        const int expected = 1;
        return solution.searchInsert(nums, target) == expected;
    });

    return tests.finish();
}
