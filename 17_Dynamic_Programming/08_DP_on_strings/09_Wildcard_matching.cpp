// Wildcard matching
// Practice | https://takeuforward.org/practice/dsa/wildcard-matching?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/ZmlQ3vgAOMo

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    bool wildCard(string str, string pat) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string str = "xaylmz";
        string pat = "x?y*z";
        const bool expected = true;
        return solution.wildCard(str, pat) == expected;
    });

    tests.check([] {
        Solution solution;
        string str = "xyza";
        string pat = "x*z";
        const bool expected = false;
        return solution.wildCard(str, pat) == expected;
    });

    return tests.finish();
}
