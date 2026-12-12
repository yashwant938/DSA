// Count subarrays with given xor K
// Practice | https://takeuforward.org/practice/dsa/count-subarrays-with-given-xor-k?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/eZr-6p0B7ME

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int subarraysWithXorK(vector<int> &nums, int k) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {4, 2, 2, 6, 4};
        int k = 6;
        const int expected = 4;
        return solution.subarraysWithXorK(nums, k) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {5, 6, 7, 8, 9};
        int k = 5;
        const int expected = 2;
        return solution.subarraysWithXorK(nums, k) == expected;
    });

    return tests.finish();
}
