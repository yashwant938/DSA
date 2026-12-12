// KMP Algorithm or LPS array
// Practice | https://takeuforward.org/practice/dsa/kmp-algorithm-or-lps-array?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector <int> search(string pat, string txt) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string pat = "ab";
        string txt = "abab";
        const vector<int> expected = {0, 2};
        return solution.search(pat, txt) == expected;
    });

    tests.check([] {
        Solution solution;
        string pat = "aa";
        string txt = "aaa";
        const vector<int> expected = {0, 1};
        return solution.search(pat, txt) == expected;
    });

    return tests.finish();
}
