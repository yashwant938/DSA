// Trapping Rainwater
// Practice | https://takeuforward.org/practice/dsa/trapping-rainwater?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/1_5VuquLbXg?si=NFG6df318_6OtGvg

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int trap(vector<int> &height) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> height = {0, 1, 0, 2, 1, 0, 1, 3, 2, 1, 2, 1};
        const int expected = 6;
        return solution.trap(height) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> height = {4, 2, 0, 3, 2, 5};
        const int expected = 9;
        return solution.trap(height) == expected;
    });

    return tests.finish();
}
