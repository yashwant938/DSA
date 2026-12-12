// Rotate String
// Practice | https://takeuforward.org/practice/dsa/rotate-string?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    bool rotateString(string& s,string& goal) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string s = "abcde";
        string goal = "cdeab";
        const bool expected = true;
        return solution.rotateString(s, goal) == expected;
    });

    tests.check([] {
        Solution solution;
        string s = "abcde";
        string goal = "adeac";
        const bool expected = false;
        return solution.rotateString(s, goal) == expected;
    });

    return tests.finish();
}
