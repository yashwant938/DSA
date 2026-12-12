#include "../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int minChanges(string s) {
        return ranges::count_if(s | views::chunk(2), [](auto pair) { return pair[0] != pair[1]; });
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string s = "1001";
        const int expected = 2;
        return solution.minChanges(s) == expected;
    });

    tests.check([] {
        Solution solution;
        string s = "0000";
        const int expected = 0;
        return solution.minChanges(s) == expected;
    });

    return tests.finish();
}
