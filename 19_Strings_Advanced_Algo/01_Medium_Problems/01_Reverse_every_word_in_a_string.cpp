// Reverse every word in a string
// Practice | https://takeuforward.org/practice/dsa/reverse-every-word-in-a-string?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    string reverseWords(string s) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string s = "hello world";
        const string expected = "world hello";
        return solution.reverseWords(s) == expected;
    });

    tests.check([] {
        Solution solution;
        string s = "a b c";
        const string expected = "c b a";
        return solution.reverseWords(s) == expected;
    });

    return tests.finish();
}
