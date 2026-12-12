// Union of two sorted arrays
// Practice | https://takeuforward.org/practice/dsa/union-of-two-sorted-arrays?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/wvcQg43_V8U?t=2584

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<int> unionArray(vector<int>& nums1, vector<int>& nums2) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums1 = {1, 2, 3, 4, 5};
        vector<int> nums2 = {1, 2, 7};
        const vector<int> expected = {1, 2, 3, 4, 5, 7};
        return solution.unionArray(nums1, nums2) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums1 = {3, 4, 6, 7, 9, 9};
        vector<int> nums2 = {1, 5, 7, 8, 8};
        const vector<int> expected = {1, 3, 4, 5, 6, 7, 8, 9};
        return solution.unionArray(nums1, nums2) == expected;
    });

    return tests.finish();
}
