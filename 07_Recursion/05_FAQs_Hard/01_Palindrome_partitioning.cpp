// Palindrome partitioning
// Practice | https://takeuforward.org/practice/dsa/palindrome-partitioning?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/_H8V5hJUGd0

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<vector<string> > partition(string s) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string s = "aabaa";
        const vector<vector<string>> expected = {{"a", "a", "b", "a", "a"}, {"a", "a", "b", "aa"}, {"a", "aba", "a"}, {"aa", "b", "a", "a"}, {"aa", "b", "aa"}, {"aabaa"}};
        return practice::sorted(solution.partition(s)) == practice::sorted(expected);
    });

    tests.check([] {
        Solution solution;
        string s = "baa";
        const vector<vector<string>> expected = {{"b", "a", "a"}, {"b", "aa"}};
        return practice::sorted(solution.partition(s)) == practice::sorted(expected);
    });

    return tests.finish();
}
