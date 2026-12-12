// Count number of Nice subarrays
// Practice | https://takeuforward.org/practice/dsa/count-number-of-nice-subarrays?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/j_QOv9OT9Og?si=Oq5-5hyFkzVSOZpP

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int numberOfOddSubarrays(vector<int>& nums, int k) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 1, 2, 1, 1};
        int k = 3;
        const int expected = 2;
        return solution.numberOfOddSubarrays(nums, k) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {4, 8, 2};
        int k = 1;
        const int expected = 0;
        return solution.numberOfOddSubarrays(nums, k) == expected;
    });

    return tests.finish();
}
