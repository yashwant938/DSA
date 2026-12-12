// Word Break
// Practice | https://takeuforward.org/practice/dsa/word-break?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string s = "takeuforward";
        vector<string> wordDict = {"take", "forward", "you", "u"};
        const bool expected = true;
        return solution.wordBreak(s, wordDict) == expected;
    });

    tests.check([] {
        Solution solution;
        string s = "applepineapple";
        vector<string> wordDict = {"apple"};
        const bool expected = false;
        return solution.wordBreak(s, wordDict) == expected;
    });

    return tests.finish();
}
