// Word ladder I
// Practice | https://takeuforward.org/practice/dsa/word-ladder-i?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/tRPda0rcf8E

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int wordLadderLength(string startWord, string targetWord, vector<string> &wordList) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string startWord = "dfs";
        string targetWord = "der";
        vector<string> wordList = {"des", "der", "dfr", "dgt", "dfs"};
        const int expected = 3;
        return solution.wordLadderLength(startWord, targetWord, wordList) == expected;
    });

    tests.check([] {
        Solution solution;
        string startWord = "gedk";
        string targetWord = "geek";
        vector<string> wordList = {"geek", "gefk"};
        const int expected = 2;
        return solution.wordLadderLength(startWord, targetWord, wordList) == expected;
    });

    return tests.finish();
}
