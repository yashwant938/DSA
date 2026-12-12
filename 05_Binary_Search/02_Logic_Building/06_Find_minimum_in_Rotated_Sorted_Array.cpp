// Find minimum in Rotated Sorted Array
// Practice | https://takeuforward.org/practice/dsa/find-minimum-in-rotated-sorted-array?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/nhEMDKMB44g

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int findMin(vector<int> &arr) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> arr = {4, 5, 6, 7, 0, 1, 2, 3};
        const int expected = 0;
        return solution.findMin(arr) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> arr = {3, 4, 5, 1, 2};
        const int expected = 1;
        return solution.findMin(arr) == expected;
    });

    return tests.finish();
}
