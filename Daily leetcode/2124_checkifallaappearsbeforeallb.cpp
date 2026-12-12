#include "../practice_tests.hpp"
using namespace std;

#include <bits/stdc++.h>
using namespace std;

// LeetCode 2124: Check if All A's Appears Before All B's
// Valid iff "ba" never occurs as a substring.
class Solution {
public:
    bool checkString(const string& s) {
        bool seenB = false;
        for (char c : s) {
            if (c == 'b') {
                seenB = true;
            } else if (seenB) {
                return false;
            }
        }
        return true;
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string s = "aaabbb";
        const bool expected = true;
        return solution.checkString(s) == expected;
    });

    tests.check([] {
        Solution solution;
        string s = "aba";
        const bool expected = false;
        return solution.checkString(s) == expected;
    });

    return tests.finish();
}
