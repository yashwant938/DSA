// Sum of Beauty of All Substrings
// Practice | https://takeuforward.org/practice/dsa/sum-of-beauty-of-all-substrings?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int beautySum(string s) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string s = "xyx";
        const int expected = 1;
        return solution.beautySum(s) == expected;
    });

    tests.check([] {
        Solution solution;
        string s = "aabcbaa";
        const int expected = 17;
        return solution.beautySum(s) == expected;
    });

    return tests.finish();
}
