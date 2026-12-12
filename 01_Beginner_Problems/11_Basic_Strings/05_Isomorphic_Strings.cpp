// Isomorphic Strings
// Practice | https://takeuforward.org/practice/dsa/isomorphic-string?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    bool isomorphicString(string s, string t) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string s = "egg";
        string t = "add";
        const bool expected = true;
        return solution.isomorphicString(s, t) == expected;
    });

    tests.check([] {
        Solution solution;
        string s = "apple";
        string t = "bbnbm";
        const bool expected = false;
        return solution.isomorphicString(s, t) == expected;
    });

    return tests.finish();
}
