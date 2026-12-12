// Pascal's Triangle III
// Practice | https://takeuforward.org/practice/dsa/pascals-triangle-iii?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<vector<int>> pascalTriangleIII(int n) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int n = 4;
        const vector<vector<int>> expected = {{1}, {1, 1}, {1, 2, 1}, {1, 3, 3, 1}};
        return solution.pascalTriangleIII(n) == expected;
    });

    tests.check([] {
        Solution solution;
        int n = 5;
        const vector<vector<int>> expected = {{1}, {1, 1}, {1, 2, 1}, {1, 3, 3, 1}, {1, 4, 6, 4, 1}};
        return solution.pascalTriangleIII(n) == expected;
    });

    return tests.finish();
}
