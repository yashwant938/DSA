// Minimum insertions or deletions to convert string A to B
// Practice | https://takeuforward.org/practice/dsa/minimum-insertions-or-deletions-to-convert-string-a-to-b?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=yMnH0jrir0Q

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int minOperations(string str1, string str2) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string str1 = "kitten";
        string str2 = "sitting";
        const int expected = 5;
        return solution.minOperations(str1, str2) == expected;
    });

    tests.check([] {
        Solution solution;
        string str1 = "flaw";
        string str2 = "lawn";
        const int expected = 2;
        return solution.minOperations(str1, str2) == expected;
    });

    return tests.finish();
}
