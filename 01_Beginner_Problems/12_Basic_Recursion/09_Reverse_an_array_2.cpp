// Reverse an array 2
// Practice | https://takeuforward.org/practice/dsa/reverse-an-array-ii?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<int> reverseArray(vector<int>& nums) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 2, 3, 4, 5};
        const vector<int> expected = {5, 4, 3, 2, 1};
        return solution.reverseArray(nums) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 3, 3, 3, 5};
        const vector<int> expected = {5, 3, 3, 3, 1};
        return solution.reverseArray(nums) == expected;
    });

    return tests.finish();
}
