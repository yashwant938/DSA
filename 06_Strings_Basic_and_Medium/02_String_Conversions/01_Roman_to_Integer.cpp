// Roman to Integer
// Practice | https://takeuforward.org/practice/dsa/roman-to-integer?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int romanToInt(string s) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string s = "III";
        const int expected = 3;
        return solution.romanToInt(s) == expected;
    });

    tests.check([] {
        Solution solution;
        string s = "XLII";
        const int expected = 42;
        return solution.romanToInt(s) == expected;
    });

    return tests.finish();
}
