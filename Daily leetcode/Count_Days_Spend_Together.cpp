#include "../practice_tests.hpp"
using namespace std;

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

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string a = "08-15";
        string b = "08-18";
        string c = "08-16";
        string d = "08-19";
        const int expected = 3;
        return solution.countDaysTogether(a, b, c, d) == expected;
    });

    tests.check([] {
        Solution solution;
        string a = "10-01";
        string b = "10-02";
        string c = "10-03";
        string d = "10-04";
        const int expected = 0;
        return solution.countDaysTogether(a, b, c, d) == expected;
    });

    return tests.finish();
}
