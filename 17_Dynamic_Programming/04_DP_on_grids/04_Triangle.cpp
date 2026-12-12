// Triangle
// Practice | https://takeuforward.org/practice/dsa/triangle?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=SrP-PiLSYC0

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int minTriangleSum(vector<vector<int>>& triangle) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<vector<int>> triangle = {{1}, {1, 2}, {1, 2, 4}};
        const int expected = 3;
        return solution.minTriangleSum(triangle) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<vector<int>> triangle = {{1}, {4, 7}, {4, 10, 50}, {-50, 5, 6, -100}};
        const int expected = -42;
        return solution.minTriangleSum(triangle) == expected;
    });

    return tests.finish();
}
