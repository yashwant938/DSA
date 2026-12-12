// Merge two sorted arrays without extra space
// Practice | https://takeuforward.org/practice/dsa/merge-two-sorted-arrays-without-extra-space?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/n7uwj04E0I4

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        // TODO: Write your solution here.
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums1 = {1, 3, 0, 0};
        int m = 2;
        vector<int> nums2 = {2, 4};
        int n = 2;
        solution.merge(nums1, m, nums2, n);
        const vector<int> expected = {1, 2, 3, 4};
        return nums1 == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums1 = {0};
        int m = 0;
        vector<int> nums2 = {5};
        int n = 1;
        solution.merge(nums1, m, nums2, n);
        const vector<int> expected = {5};
        return nums1 == expected;
    });

    return tests.finish();
}
