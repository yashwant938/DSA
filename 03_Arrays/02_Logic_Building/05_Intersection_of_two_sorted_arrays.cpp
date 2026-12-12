// Intersection of two sorted arrays
// Practice | https://takeuforward.org/practice/dsa/intersection-of-two-sorted-arrays?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<int> intersectionArray(vector<int>& nums1, vector<int>& nums2) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums1 = {1, 2, 2, 3, 5};
        vector<int> nums2 = {1, 2, 7};
        const vector<int> expected = {1, 2};
        return solution.intersectionArray(nums1, nums2) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums1 = {1, 2, 2, 3, 3, 3};
        vector<int> nums2 = {2, 3, 3, 4, 5, 7};
        const vector<int> expected = {2, 3, 3};
        return solution.intersectionArray(nums1, nums2) == expected;
    });

    return tests.finish();
}
