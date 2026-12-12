// Find peak element
// Practice | https://takeuforward.org/practice/dsa/find-peak-element?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/cXxmbemS6XM

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int findPeakElement(vector<int> &arr) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> arr = {1, 3, 2};
        const int expected = 1;
        return solution.findPeakElement(arr) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> arr = {1, 2, 4};
        const int expected = 2;
        return solution.findPeakElement(arr) == expected;
    });

    return tests.finish();
}
