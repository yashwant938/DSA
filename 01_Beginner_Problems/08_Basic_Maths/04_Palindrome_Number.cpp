// Palindrome Number
// Practice | https://takeuforward.org/practice/dsa/palindrome-number?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/1xNbjMdbjug?t=1230

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    bool isPalindrome(int n) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int n = 121;
        const bool expected = true;
        return solution.isPalindrome(n) == expected;
    });

    tests.check([] {
        Solution solution;
        int n = 123;
        const bool expected = false;
        return solution.isPalindrome(n) == expected;
    });

    return tests.finish();
}
