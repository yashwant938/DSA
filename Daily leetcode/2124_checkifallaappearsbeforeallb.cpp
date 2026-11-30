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
