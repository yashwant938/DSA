// Largest Odd Number in a String
// Practice | https://takeuforward.org/practice/dsa/largest-odd-number-in-a-string?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
   string largeOddNum(string& s) {
        for (int i = s.size() - 1; i >= 0; i--) {
            if ((s[i] - '0') % 2 != 0) {
                return s.substr(0, i + 1);
            }
        }

        return "";
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string s = "5347";
        const string expected = "5347";
        return solution.largeOddNum(s) == expected;
    });

    tests.check([] {
        Solution solution;
        string s = "0214638";
        const string expected = "21463";
        return solution.largeOddNum(s) == expected;
    });

    return tests.finish();
}
