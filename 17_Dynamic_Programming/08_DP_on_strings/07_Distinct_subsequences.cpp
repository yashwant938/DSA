// Distinct subsequences
// Practice | https://takeuforward.org/practice/dsa/distinct-subsequences?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/nVG7eTiD2bY

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int distinctSubsequences(string s, string t) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string s = "axbxax";
        string t = "axa";
        const int expected = 2;
        return solution.distinctSubsequences(s, t) == expected;
    });

    tests.check([] {
        Solution solution;
        string s = "babgbag";
        string t = "bag";
        const int expected = 5;
        return solution.distinctSubsequences(s, t) == expected;
    });

    return tests.finish();
}
