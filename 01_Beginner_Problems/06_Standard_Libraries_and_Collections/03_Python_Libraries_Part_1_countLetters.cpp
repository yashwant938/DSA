// Python Libraries Part 1 - countLetters
// Lesson exercise | https://takeuforward.org/learning/dsa/python-libraries-part-1?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    map<char, int> countLetters(string s) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string s = "aba";
        const map<char,int> expected = {{'a',2},{'b',1}};
        return solution.countLetters(s) == expected;
    });

    tests.check([] {
        Solution solution;
        string s = "zz";
        const map<char,int> expected = {{'z',2}};
        return solution.countLetters(s) == expected;
    });

    return tests.finish();
}
