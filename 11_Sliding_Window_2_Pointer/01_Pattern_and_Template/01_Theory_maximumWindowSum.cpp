// Theory - maximumWindowSum
// Lesson exercise | https://takeuforward.org/learning/dsa/theory?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int maximumWindowSum(vector<int>& nums, int k) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 4, 2};
        int k = 2;
        const int expected = 6;
        return solution.maximumWindowSum(nums, k) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {-4, -2};
        int k = 1;
        const int expected = -2;
        return solution.maximumWindowSum(nums, k) == expected;
    });

    return tests.finish();
}
