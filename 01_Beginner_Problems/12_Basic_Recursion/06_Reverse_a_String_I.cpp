// Reverse a String I
// Practice | https://takeuforward.org/practice/dsa/reverse-a-string-i?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<char> reverseString(vector<char>& s) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<char> s = {'h', 'e', 'l', 'l', 'o'};
        const vector<char> expected = {'o', 'l', 'l', 'e', 'h'};
        return solution.reverseString(s) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<char> s = {'b', 'y', 'e'};
        const vector<char> expected = {'e', 'y', 'b'};
        return solution.reverseString(s) == expected;
    });

    return tests.finish();
}
