// Floor and Ceil in Sorted Array
// Practice | https://takeuforward.org/practice/dsa/floor-and-ceil-in-sorted-array?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=6zhGS79oQ4k&list=PLgUwDviBIf0pMFMWuuvDNMAkoQFi-h0ZF&index=3

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<int> getFloorAndCeil(vector<int> nums, int x) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {3, 4, 4, 7, 8, 10};
        int x = 5;
        const vector<int> expected = {4, 7};
        return solution.getFloorAndCeil(nums, x) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {3, 4, 4, 7, 8, 10};
        int x = 8;
        const vector<int> expected = {8, 8};
        return solution.getFloorAndCeil(nums, x) == expected;
    });

    return tests.finish();
}
