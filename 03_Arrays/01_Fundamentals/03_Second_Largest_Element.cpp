// Second Largest Element
// Practice | https://takeuforward.org/practice/dsa/second-largest-element?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/37E9ckMDdTk?t=810

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int secondLargestElement(vector<int>& nums) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {8, 8, 7, 6, 5};
        const int expected = 7;
        return solution.secondLargestElement(nums) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {10, 10, 10, 10, 10};
        const int expected = -1;
        return solution.secondLargestElement(nums) == expected;
    });

    return tests.finish();
}
