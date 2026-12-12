// Matrix Median
// Practice | https://takeuforward.org/practice/dsa/matrix-median?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/Q9wXgdxJq48?si=ScI_0uzJh7yg8nrX

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int findMedian(vector<vector<int>>&matrix) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<vector<int>> matrix = {{1, 4, 9}, {2, 5, 6}, {3, 7, 8}};
        const int expected = 5;
        return solution.findMedian(matrix) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<vector<int>> matrix = {{1, 3, 8}, {2, 3, 4}, {1, 2, 5}};
        const int expected = 3;
        return solution.findMedian(matrix) == expected;
    });

    return tests.finish();
}
