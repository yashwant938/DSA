// Lower Bound
// Practice | https://takeuforward.org/practice/dsa/lower-bound-?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/6zhGS79oQ4k

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int lowerBound(vector<int> &nums, int x) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 2, 2, 3};
        int x = 2;
        const int expected = 1;
        return solution.lowerBound(nums, x) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {3, 5, 8, 15, 19};
        int x = 9;
        const int expected = 3;
        return solution.lowerBound(nums, x) == expected;
    });

    return tests.finish();
}
