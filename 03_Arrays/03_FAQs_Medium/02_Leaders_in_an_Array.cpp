// Leaders in an Array
// Practice | https://takeuforward.org/practice/dsa/leaders-in-an-array?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/cHrH9CQ8pmY

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<int> leaders(vector<int>& nums) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 2, 5, 3, 1, 2};
        const vector<int> expected = {5, 3, 2};
        return solution.leaders(nums) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {-3, 4, 5, 1, -4, -5};
        const vector<int> expected = {5, 1, -4, -5};
        return solution.leaders(nums) == expected;
    });

    return tests.finish();
}
