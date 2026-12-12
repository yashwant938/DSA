// Count subarrays with given sum
// Practice | https://takeuforward.org/practice/dsa/count-subarrays-with-given-sum?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=xvNwoz-ufXA&list=PLgUwDviBIf0oF6QL8m22w1hIDC1vJ_BHz&index=32

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int subarraySum(vector<int> &nums, int k) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 1, 1};
        int k = 2;
        const int expected = 2;
        return solution.subarraySum(nums, k) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 2, 3};
        int k = 3;
        const int expected = 2;
        return solution.subarraySum(nums, k) == expected;
    });

    return tests.finish();
}
