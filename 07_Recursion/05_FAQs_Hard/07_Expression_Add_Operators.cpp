// Expression Add Operators
// Practice | https://takeuforward.org/practice/dsa/expression-add-operators?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<string> addOperators(string s, int target) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string s = "123";
        int target = 6;
        const vector<string> expected = {"1+2+3", "1*2*3"};
        return practice::sorted(solution.addOperators(s, target)) == practice::sorted(expected);
    });

    tests.check([] {
        Solution solution;
        string s = "12";
        int target = 3;
        const vector<string> expected = {"1+2"};
        return practice::sorted(solution.addOperators(s, target)) == practice::sorted(expected);
    });

    return tests.finish();
}
