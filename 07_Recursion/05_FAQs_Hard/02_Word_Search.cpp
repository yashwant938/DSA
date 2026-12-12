// Word Search
// Practice | https://takeuforward.org/practice/dsa/word-search?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    bool exist(vector<vector<char> >& board, string word) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<vector<char>> board = {{'A', 'B'}, {'C', 'D'}};
        string word = "ABD";
        const bool expected = true;
        return solution.exist(board, word) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<vector<char>> board = {{'A', 'B'}, {'C', 'D'}};
        string word = "ABA";
        const bool expected = false;
        return solution.exist(board, word) == expected;
    });

    return tests.finish();
}
