// Learn C++ - printMultiplicationTable
// Lesson exercise | https://takeuforward.org/learning/dsa/learn-cpp?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    void printMultiplicationTable(int n) {
        // TODO: Write your solution here.
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        const string expected = "2\n4\n6\n8\n10\n12\n14\n16\n18\n20";
        return practice::output([&] { solution.printMultiplicationTable(2); }) == expected;
    });

    tests.check([] {
        Solution solution;
        const string expected = "3\n6\n9\n12\n15\n18\n21\n24\n27\n30";
        return practice::output([&] { solution.printMultiplicationTable(3); }) == expected;
    });

    return tests.finish();
}
