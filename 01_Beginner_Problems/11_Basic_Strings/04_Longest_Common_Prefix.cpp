// Longest Common Prefix
// Practice | https://takeuforward.org/practice/dsa/longest-common-prefix?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    string longestCommonPrefix(vector<string>& str) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<string> str = {"flowers", "flow", "fly", "flight"};
        const string expected = "fl";
        return solution.longestCommonPrefix(str) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<string> str = {"dog", "cat", "animal", "monkey"};
        const string expected = "";
        return solution.longestCommonPrefix(str) == expected;
    });

    return tests.finish();
}
