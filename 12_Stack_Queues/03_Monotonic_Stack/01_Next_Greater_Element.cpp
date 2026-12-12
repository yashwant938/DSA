// Next Greater Element
// Practice | https://takeuforward.org/practice/dsa/next-greater-element?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/e7XQLtOQM3I?si=QdcHpTtx6gAHsext

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<int> nextLargerElement(vector<int> arr) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> arr = {1, 3, 2, 4};
        const vector<int> expected = {3, 4, 4, -1};
        return solution.nextLargerElement(arr) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> arr = {6, 8, 0, 1, 3};
        const vector<int> expected = {8, -1, 1, 3, -1};
        return solution.nextLargerElement(arr) == expected;
    });

    return tests.finish();
}
