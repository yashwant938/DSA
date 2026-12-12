// Number of Substrings Containing All Three Characters
// Practice | https://takeuforward.org/practice/dsa/number-of-substrings-containing-all-three-characters?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/xtqN4qlgr8s?si=kuaLHVOLXhh5Z2tW

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int numberOfSubstrings(string s) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string s = "abcba";
        const int expected = 5;
        return solution.numberOfSubstrings(s) == expected;
    });

    tests.check([] {
        Solution solution;
        string s = "ccabcc";
        const int expected = 8;
        return solution.numberOfSubstrings(s) == expected;
    });

    return tests.finish();
}
