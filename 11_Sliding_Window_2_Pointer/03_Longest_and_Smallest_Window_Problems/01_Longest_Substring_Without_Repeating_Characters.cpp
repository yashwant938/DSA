// Longest Substring Without Repeating Characters
// Practice | https://takeuforward.org/practice/dsa/longest-substring-without-repeating-characters?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/-zSxTJkcdAo?si=I2zfR-vlDMg0zU9z

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int longestNonRepeatingSubstring(string& s) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string s = "abcddabac";
        const int expected = 4;
        return solution.longestNonRepeatingSubstring(s) == expected;
    });

    tests.check([] {
        Solution solution;
        string s = "aaabbbccc";
        const int expected = 2;
        return solution.longestNonRepeatingSubstring(s) == expected;
    });

    return tests.finish();
}
