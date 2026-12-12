// Minimum Window Substring
// Practice | https://takeuforward.org/practice/dsa/minimum-window-substring-?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/WJaij9ffOIY?si=-xnsWIH84zWU0ICd

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    string minWindow(string s, string t) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string s = "ADOBECODEBANC";
        string t = "ABC";
        const string expected = "BANC";
        return solution.minWindow(s, t) == expected;
    });

    tests.check([] {
        Solution solution;
        string s = "a";
        string t = "a";
        const string expected = "a";
        return solution.minWindow(s, t) == expected;
    });

    return tests.finish();
}
