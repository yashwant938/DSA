#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countDaysTogether(string a, string b, string c, string d) {
        return max(0, min(dayOfYear(b), dayOfYear(d)) - max(dayOfYear(a), dayOfYear(c)) + 1);
    }

    int dayOfYear(const string& s) {
        int m = (s[0] - '0') * 10 + (s[1] - '0');
        int q = (s[3] - '0') * 10 + (s[4] - '0');
        return (275 * m) / 9 - 30 - 2 * ((m + 9) / 12) + q;
    }
};
