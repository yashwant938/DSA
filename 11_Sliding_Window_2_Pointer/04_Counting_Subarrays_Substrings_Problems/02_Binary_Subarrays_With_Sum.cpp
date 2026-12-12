// Binary Subarrays With Sum
// Practice | https://takeuforward.org/practice/dsa/binary-subarrays-with-sum?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/XnMdNUkX6VM?si=Nyt8EveeLUg8lmty

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 1, 0, 1, 0, 0, 1};
        int goal = 3;
        const int expected = 4;
        return solution.numSubarraysWithSum(nums, goal) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {0, 0, 0, 0, 1};
        int goal = 0;
        const int expected = 10;
        return solution.numSubarraysWithSum(nums, goal) == expected;
    });

    return tests.finish();
}
