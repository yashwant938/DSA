// Longest String Chain
// Practice | https://takeuforward.org/practice/dsa/longest-string-chain?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/YY8iBaYcc4g

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int longestStringChain(vector<string>& words) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<string> words = {"a", "ab", "abc", "abcd", "abcde"};
        const int expected = 5;
        return solution.longestStringChain(words) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<string> words = {"dog", "dogs", "dots", "dot", "d", "do"};
        const int expected = 4;
        return solution.longestStringChain(words) == expected;
    });

    return tests.finish();
}
