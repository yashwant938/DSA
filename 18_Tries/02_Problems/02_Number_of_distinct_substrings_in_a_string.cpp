// Number of distinct substrings in a string
// Practice | https://takeuforward.org/practice/dsa/number-of-distinct-substrings-in-a-string?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=RV0QeTyHZxo&list=PLgUwDviBIf0pcIDCZnxhv0LkHf5KzG9zp&index=4

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int countDistinctSubstring(string s) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string s = "aba";
        const int expected = 6;
        return solution.countDistinctSubstring(s) == expected;
    });

    tests.check([] {
        Solution solution;
        string s = "abc";
        const int expected = 7;
        return solution.countDistinctSubstring(s) == expected;
    });

    return tests.finish();
}
