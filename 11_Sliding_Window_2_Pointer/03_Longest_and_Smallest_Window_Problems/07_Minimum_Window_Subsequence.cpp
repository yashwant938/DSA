// Minimum Window Subsequence
// Practice | https://takeuforward.org/practice/dsa/minimum-window-subsequence?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    string minWindow(string s1, string s2) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string s1 = "abcdebdde";
        string s2 = "bde";
        const string expected = "bcde";
        return solution.minWindow(s1, s2) == expected;
    });

    tests.check([] {
        Solution solution;
        string s1 = "jmeqsiwvaovvnbstl";
        string s2 = "u";
        const string expected = "";
        return solution.minWindow(s1, s2) == expected;
    });

    return tests.finish();
}
