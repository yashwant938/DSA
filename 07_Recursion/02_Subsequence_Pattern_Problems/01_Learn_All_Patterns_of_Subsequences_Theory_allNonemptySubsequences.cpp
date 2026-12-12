// Learn All Patterns of Subsequences (Theory) - allNonemptySubsequences
// Lesson exercise | https://takeuforward.org/learning/dsa/learn-all-patterns-of-subsequences?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=eQCS_v3bw0Q&list=PLgUwDviBIf0rGlzIn_7rsaR2FQ5e6ZOL9&index=7

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<string> allNonemptySubsequences(string s) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string s = "ab";
        const vector<string> expected = {"a", "b", "ab"};
        return practice::sorted(solution.allNonemptySubsequences(s)) == practice::sorted(expected);
    });

    tests.check([] {
        Solution solution;
        string s = "x";
        const vector<string> expected = {"x"};
        return practice::sorted(solution.allNonemptySubsequences(s)) == practice::sorted(expected);
    });

    return tests.finish();
}
