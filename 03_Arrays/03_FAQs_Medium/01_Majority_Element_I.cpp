// Majority Element-I
// Practice | https://takeuforward.org/practice/dsa/majority-element-i?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/nP_ns3uSh80

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int majorityElement(vector<int>& nums) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {7, 0, 0, 1, 7, 7, 2, 7, 7};
        const int expected = 7;
        return solution.majorityElement(nums) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 1, 1, 2, 1, 2};
        const int expected = 1;
        return solution.majorityElement(nums) == expected;
    });

    return tests.finish();
}
