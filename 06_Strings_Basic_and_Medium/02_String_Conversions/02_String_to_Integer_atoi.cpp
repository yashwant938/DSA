// String to Integer (atoi)
// Practice | https://takeuforward.org/practice/dsa/string-to-integer-atoi?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int myAtoi(string input) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string input = "-12345";
        const int expected = -12345;
        return solution.myAtoi(input) == expected;
    });

    tests.check([] {
        Solution solution;
        string input = "4193 with words";
        const int expected = 4193;
        return solution.myAtoi(input) == expected;
    });

    return tests.finish();
}
