// Kadane's Algorithm
// Practice | https://takeuforward.org/practice/dsa/kadane%27s-algorithm?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/AHZpyENo7k4

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {2, 3, 5, -2, 7, -4};
        const int expected = 15;
        return solution.maxSubArray(nums) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {-2, -3, -7, -2, -10, -4};
        const int expected = -2;
        return solution.maxSubArray(nums) == expected;
    });

    return tests.finish();
}
