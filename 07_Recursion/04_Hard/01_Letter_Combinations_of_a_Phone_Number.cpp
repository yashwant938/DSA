// Letter Combinations of a Phone Number
// Practice | https://takeuforward.org/practice/dsa/letter-combinations-of-a-phone-number?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<string> letterCombinations(string digits) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string digits = "2";
        const vector<string> expected = {"a", "b", "c"};
        return practice::sorted(solution.letterCombinations(digits)) == practice::sorted(expected);
    });

    tests.check([] {
        Solution solution;
        string digits = "7";
        const vector<string> expected = {"p", "q", "r", "s"};
        return practice::sorted(solution.letterCombinations(digits)) == practice::sorted(expected);
    });

    return tests.finish();
}
