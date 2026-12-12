// Word ladder II
// Practice | https://takeuforward.org/practice/dsa/word-ladder-ii?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/AD4SFl7tu7I?si=EpcJQTWm2YeURvEG

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<vector<string>> findSequences(string beginWord, string endWord, vector<string> &wordList) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string beginWord = "hit";
        string endWord = "hot";
        vector<string> wordList = {"hot"};
        const vector<vector<string>> expected = {{"hit", "hot"}};
        return practice::sorted(solution.findSequences(beginWord, endWord, wordList)) == practice::sorted(expected);
    });

    tests.check([] {
        Solution solution;
        string beginWord = "hit";
        string endWord = "cog";
        vector<string> wordList = {"hot", "dot"};
        const vector<vector<string>> expected = {};
        return practice::sorted(solution.findSequences(beginWord, endWord, wordList)) == practice::sorted(expected);
    });

    return tests.finish();
}
