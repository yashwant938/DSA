// Longest palindromic subsequence
// Practice | https://takeuforward.org/practice/dsa/longest-palindromic-subsequence?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/6i_T5kkfv4A

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int longestPalinSubseq(string s) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string s = "eeeme";
        const int expected = 4;
        return solution.longestPalinSubseq(s) == expected;
    });

    tests.check([] {
        Solution solution;
        string s = "annb";
        const int expected = 2;
        return solution.longestPalinSubseq(s) == expected;
    });

    return tests.finish();
}
