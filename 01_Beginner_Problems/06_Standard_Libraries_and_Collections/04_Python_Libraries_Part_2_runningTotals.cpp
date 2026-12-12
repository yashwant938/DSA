// Python Libraries Part 2 - runningTotals
// Lesson exercise | https://takeuforward.org/learning/dsa/python-libraries-part-2?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<int> runningTotals(vector<int>& nums) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {2, -1, 3};
        const vector<int> expected = {2, 1, 4};
        return solution.runningTotals(nums) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {0, 5};
        const vector<int> expected = {0, 5};
        return solution.runningTotals(nums) == expected;
    });

    return tests.finish();
}
