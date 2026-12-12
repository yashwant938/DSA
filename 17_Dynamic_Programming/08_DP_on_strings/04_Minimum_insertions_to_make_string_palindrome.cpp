// Minimum insertions to make string palindrome
// Practice | https://takeuforward.org/practice/dsa/minimum-insertions-to-make-string-palindrome?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=xPBLEj41rFU

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int minInsertion(string s) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string s = "abcaa";
        const int expected = 2;
        return solution.minInsertion(s) == expected;
    });

    tests.check([] {
        Solution solution;
        string s = "ba";
        const int expected = 1;
        return solution.minInsertion(s) == expected;
    });

    return tests.finish();
}
