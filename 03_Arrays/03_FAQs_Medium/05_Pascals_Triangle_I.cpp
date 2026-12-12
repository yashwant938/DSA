// Pascal's Triangle I
// Practice | https://takeuforward.org/practice/dsa/pascals-triangle-i?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/bR7mQgwQ_o8

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int pascalTriangleI(int r, int c) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int r = 4;
        int c = 2;
        const int expected = 3;
        return solution.pascalTriangleI(r, c) == expected;
    });

    tests.check([] {
        Solution solution;
        int r = 5;
        int c = 3;
        const int expected = 6;
        return solution.pascalTriangleI(r, c) == expected;
    });

    return tests.finish();
}
