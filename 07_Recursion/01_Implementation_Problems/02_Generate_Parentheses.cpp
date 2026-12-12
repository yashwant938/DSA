// Generate Parentheses
// Practice | https://takeuforward.org/practice/dsa/generate-parentheses?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<string> generateParenthesis(int n) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int n = 3;
        const vector<string> expected = {"((()))", "(()())", "(())()", "()(())", "()()()"};
        return practice::sorted(solution.generateParenthesis(n)) == practice::sorted(expected);
    });

    tests.check([] {
        Solution solution;
        int n = 2;
        const vector<string> expected = {"(())", "()()"};
        return practice::sorted(solution.generateParenthesis(n)) == practice::sorted(expected);
    });

    return tests.finish();
}
