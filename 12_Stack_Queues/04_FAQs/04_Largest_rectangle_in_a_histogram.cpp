// Largest rectangle in a histogram
// Practice | https://takeuforward.org/practice/dsa/largest-rectangle-in-a-histogram?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/Bzat9vgD0fs?si=DiBlLejXcr6EJoyB

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int largestRectangleArea(vector<int> &heights) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> heights = {2, 1, 5, 6, 2, 3};
        const int expected = 10;
        return solution.largestRectangleArea(heights) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> heights = {3, 5, 1, 7, 5, 9};
        const int expected = 15;
        return solution.largestRectangleArea(heights) == expected;
    });

    return tests.finish();
}
