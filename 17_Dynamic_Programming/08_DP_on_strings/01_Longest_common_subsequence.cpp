// Longest common subsequence
// Practice | https://takeuforward.org/practice/dsa/longest-common-subsequence?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/-zI4mrF2Pb4

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int lcs(string str1, string str2) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string str1 = "bdefg";
        string str2 = "bfg";
        const int expected = 3;
        return solution.lcs(str1, str2) == expected;
    });

    tests.check([] {
        Solution solution;
        string str1 = "mnop";
        string str2 = "mnq";
        const int expected = 2;
        return solution.lcs(str1, str2) == expected;
    });

    return tests.finish();
}
