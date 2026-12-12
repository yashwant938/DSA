// Longest happy prefix
// Practice | https://takeuforward.org/practice/dsa/longest-happy-prefix?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    string lps(string s) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string s = "ababab";
        const string expected = "abab";
        return solution.lps(s) == expected;
    });

    tests.check([] {
        Solution solution;
        string s = "aaaa";
        const string expected = "aaa";
        return solution.lps(s) == expected;
    });

    return tests.finish();
}
