// Find the smallest divisor
// Practice | https://takeuforward.org/practice/dsa/find-the-smallest-divisor?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/UvBKTVaG6U8

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int smallestDivisor(vector<int> &nums, int limit) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 2, 3, 4, 5};
        int limit = 8;
        const int expected = 3;
        return solution.smallestDivisor(nums, limit) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {8, 4, 2, 3};
        int limit = 10;
        const int expected = 2;
        return solution.smallestDivisor(nums, limit) == expected;
    });

    return tests.finish();
}
