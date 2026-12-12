// Kth element of 2 sorted arrays
// Practice | https://takeuforward.org/practice/dsa/kth-element-of-2-sorted-arrays?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=nv7F4PiLUzo&list=PLgUwDviBIf0p4ozDR_kJJkONnb1wdx2Ma&index=66

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int kthElement(vector<int> &a, vector<int>& b, int k) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> a = {2, 3, 6, 7, 9};
        vector<int> b = {1, 4, 8, 10};
        int k = 5;
        const int expected = 6;
        return solution.kthElement(a, b, k) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> a = {100, 112, 256, 349, 770};
        vector<int> b = {72, 86, 113, 119, 265, 445, 892};
        int k = 7;
        const int expected = 256;
        return solution.kthElement(a, b, k) == expected;
    });

    return tests.finish();
}
