// Longest Palindromic Substring
// Practice | https://takeuforward.org/practice/dsa/longest-palindromic-substring?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    string longestPalindrome(string s) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string s = "racecar";
        const string expected = "racecar";
        return solution.longestPalindrome(s) == expected;
    });

    tests.check([] {
        Solution solution;
        string s = "cbbd";
        const string expected = "bb";
        return solution.longestPalindrome(s) == expected;
    });

    return tests.finish();
}
