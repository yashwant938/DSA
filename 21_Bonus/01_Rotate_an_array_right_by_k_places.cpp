// Rotate an array right by k places
// Bonus | https://takeuforward.org/prep-hub/strivers-a2z-dsa-sheet

#include "../practice_tests.hpp"
using namespace std;

class Solution {
public:
    void rotateRight(vector<int>& nums, int k) {
        // TODO: Write your solution here.
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 2, 3};
        int k = 1;
        solution.rotateRight(nums, k);
        const vector<int> expected = {3, 1, 2};
        return nums == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 2, 3, 4};
        int k = 2;
        solution.rotateRight(nums, k);
        const vector<int> expected = {3, 4, 1, 2};
        return nums == expected;
    });

    return tests.finish();
}
