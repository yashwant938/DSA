#include "../practice_tests.hpp"
using namespace std;

class Solution {
public:
    string removeOuterParentheses(string S) {
       string res;
        int opened = 0;
        for (char c : S) {
            if (c == '(' && opened++ > 0) res += c;
            if (c == ')' && opened-- > 1) res += c;
        }
        return res;
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string S = "(()())(())";
        const string expected = "()()()";
        return solution.removeOuterParentheses(S) == expected;
    });

    tests.check([] {
        Solution solution;
        string S = "()";
        const string expected = "";
        return solution.removeOuterParentheses(S) == expected;
    });

    return tests.finish();
}
