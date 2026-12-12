// Shortest common supersequence
// Practice | https://takeuforward.org/practice/dsa/shortest-common-supersequence?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/xElxAuBcvsU

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    string shortestCommonSupersequence(string str1, string str2) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string str1 = "abc";
        string str2 = "bc";
        const string expected = "abc";
        return solution.shortestCommonSupersequence(str1, str2) == expected;
    });

    tests.check([] {
        Solution solution;
        string str1 = "ab";
        string str2 = "bc";
        const string expected = "abc";
        return solution.shortestCommonSupersequence(str1, str2) == expected;
    });

    return tests.finish();
}
