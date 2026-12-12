// Pascal's Triangle II
// Practice | https://takeuforward.org/practice/dsa/pascals-triangle-ii?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<int> pascalTriangleII(int r) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int r = 4;
        const vector<int> expected = {1, 3, 3, 1};
        return solution.pascalTriangleII(r) == expected;
    });

    tests.check([] {
        Solution solution;
        int r = 5;
        const vector<int> expected = {1, 4, 6, 4, 1};
        return solution.pascalTriangleII(r) == expected;
    });

    return tests.finish();
}
