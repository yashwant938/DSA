// Longest common substring
// Practice | https://takeuforward.org/practice/dsa/longest-common-substring?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/_wP9mWNPL5w

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int longestCommonSubstr (string str1, string str2) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string str1 = "abcde";
        string str2 = "abfce";
        const int expected = 2;
        return solution.longestCommonSubstr(str1, str2) == expected;
    });

    tests.check([] {
        Solution solution;
        string str1 = "abcdxyz";
        string str2 = "xyzabcd";
        const int expected = 4;
        return solution.longestCommonSubstr(str1, str2) == expected;
    });

    return tests.finish();
}
