// Maximum Sum Combination
// Practice | https://takeuforward.org/practice/dsa/maximum-sum-combination?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<int> maxSumCombinations(vector<int> &nums1, vector<int> &nums2, int k) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums1 = {7, 3};
        vector<int> nums2 = {1, 6};
        int k = 2;
        const vector<int> expected = {13, 9};
        return solution.maxSumCombinations(nums1, nums2, k) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums1 = {3, 4, 5};
        vector<int> nums2 = {2, 6, 3};
        int k = 2;
        const vector<int> expected = {11, 10};
        return solution.maxSumCombinations(nums1, nums2, k) == expected;
    });

    return tests.finish();
}
