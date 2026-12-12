// Count Palindromic Subsequences
// Practice | https://takeuforward.org/practice/dsa/count-palindromic-subsequences?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int countPalSubseq(const string& s) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string s = "abcd";
        const int expected = 4;
        return solution.countPalSubseq(s) == expected;
    });

    tests.check([] {
        Solution solution;
        string s = "aab";
        const int expected = 4;
        return solution.countPalSubseq(s) == expected;
    });

    return tests.finish();
}
