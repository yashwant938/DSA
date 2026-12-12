// Shortest Palindrome
// Practice | https://takeuforward.org/practice/dsa/shortest-palindrome?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    string shortestPalindrome(string s) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string s = "aacecaaa";
        const string expected = "aaacecaaa";
        return solution.shortestPalindrome(s) == expected;
    });

    tests.check([] {
        Solution solution;
        string s = "race";
        const string expected = "ecarace";
        return solution.shortestPalindrome(s) == expected;
    });

    return tests.finish();
}
