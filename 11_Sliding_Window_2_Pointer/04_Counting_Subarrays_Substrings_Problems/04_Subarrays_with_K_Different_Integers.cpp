// Subarrays with K Different Integers
// Practice | https://takeuforward.org/practice/dsa/subarrays-with-k-different-integers?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/7wYGbV_LsX4?si=KWa48RgLDCvdNqRb

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int subarraysWithKDistinct(vector<int>& nums, int k) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 2, 1, 2, 3};
        int k = 2;
        const int expected = 7;
        return solution.subarraysWithKDistinct(nums, k) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 2, 1, 3, 4};
        int k = 3;
        const int expected = 3;
        return solution.subarraysWithKDistinct(nums, k) == expected;
    });

    return tests.finish();
}
