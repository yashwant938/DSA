#include "../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.size();
        for (int i = 0; i <= n / 2; ++i)
            if (s[i] == s[n - i - 1])
                return i;
        return -1;
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string s = "abba";
        const int expected = 0;
        return solution.firstMatchingIndex(s) == expected;
    });

    tests.check([] {
        Solution solution;
        string s = "abcd";
        const int expected = -1;
        return solution.firstMatchingIndex(s) == expected;
    });

    return tests.finish();
}
