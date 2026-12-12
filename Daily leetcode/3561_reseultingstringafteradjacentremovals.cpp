#include "../practice_tests.hpp"
using namespace std;

// the two neighbours of every letter
const auto near = [] {
    array<string, 128> near;
    for (int i = 0; i < 26; ++i)
        near['a' + i] = {char('a' + (i + 25) % 26), char('a' + (i + 1) % 26)};
    return near;
}();

class Solution {
public:
    string resultingString(string s) {
        string stack = " ";
        for (char ch : s)
            if (near[ch].contains(stack.back()))
                stack.pop_back();
            else
                stack.push_back(ch);
        return stack.substr(1);
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string s = "abcd";
        const string expected = "";
        return solution.resultingString(s) == expected;
    });

    tests.check([] {
        Solution solution;
        string s = "adce";
        const string expected = "ae";
        return solution.resultingString(s) == expected;
    });

    return tests.finish();
}
