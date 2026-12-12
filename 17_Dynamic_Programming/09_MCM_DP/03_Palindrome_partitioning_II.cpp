// Palindrome partitioning II
// Practice | https://takeuforward.org/practice/dsa/palindrome-partitioning-ii-?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/_H8V5hJUGd0

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int minCut(string s) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string s = "aab";
        const int expected = 1;
        return solution.minCut(s) == expected;
    });

    tests.check([] {
        Solution solution;
        string s = "abaaba";
        const int expected = 0;
        return solution.minCut(s) == expected;
    });

    return tests.finish();
}
