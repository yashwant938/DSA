// Longest Repeating Character Replacement
// Practice | https://takeuforward.org/practice/dsa/longest-repeating-character-replacement?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/_eNhaDCr6P0?si=pBWcEjozF5poom0p

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int characterReplacement(string s, int k) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string s = "BAABAABBBAAA";
        int k = 2;
        const int expected = 6;
        return solution.characterReplacement(s, k) == expected;
    });

    tests.check([] {
        Solution solution;
        string s = "AABABBA";
        int k = 1;
        const int expected = 4;
        return solution.characterReplacement(s, k) == expected;
    });

    return tests.finish();
}
