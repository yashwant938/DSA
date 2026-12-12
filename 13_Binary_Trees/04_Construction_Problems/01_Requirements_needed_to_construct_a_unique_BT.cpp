// Requirements needed to construct a unique BT
// Practice | https://takeuforward.org/practice/dsa/requirements-needed-to-construct-a-unique-bt?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/9GMECGQgWrQ

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    bool uniqueBinaryTree(int a, int b) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int a = 1;
        int b = 2;
        const bool expected = true;
        return solution.uniqueBinaryTree(a, b) == expected;
    });

    tests.check([] {
        Solution solution;
        int a = 1;
        int b = 3;
        const bool expected = false;
        return solution.uniqueBinaryTree(a, b) == expected;
    });

    return tests.finish();
}
