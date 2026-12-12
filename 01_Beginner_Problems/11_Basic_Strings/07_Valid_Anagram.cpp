// Valid Anagram
// Practice | https://takeuforward.org/practice/dsa/valid-anagram?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    bool anagramStrings(string &s,string &t) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string s = "anagram";
        string t = "nagaram";
        const bool expected = true;
        return solution.anagramStrings(s, t) == expected;
    });

    tests.check([] {
        Solution solution;
        string s = "dog";
        string t = "cat";
        const bool expected = false;
        return solution.anagramStrings(s, t) == expected;
    });

    return tests.finish();
}
