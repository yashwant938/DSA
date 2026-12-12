// Check if String is Palindrome or Not
// Practice | https://takeuforward.org/practice/dsa/check-if-string-is-palindrome-or-not-?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=twuC1F6gLI8&list=PLgUwDviBIf0rGlzIn_7rsaR2FQ5e6ZOL9&index=4

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    bool palindromeCheck(string& s) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string s = "hannah";
        const bool expected = true;
        return solution.palindromeCheck(s) == expected;
    });

    tests.check([] {
        Solution solution;
        string s = "aabbaaa";
        const bool expected = false;
        return solution.palindromeCheck(s) == expected;
    });

    return tests.finish();
}
