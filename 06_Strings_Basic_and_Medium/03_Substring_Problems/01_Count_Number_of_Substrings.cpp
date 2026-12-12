// Count Number of Substrings
// Practice | https://takeuforward.org/practice/dsa/count-number-of-substring?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    long long countSubstrings(string s) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string s = "aba";
        const long long expected = 4;
        return solution.countSubstrings(s) == expected;
    });

    tests.check([] {
        Solution solution;
        string s = "aabb";
        const long long expected = 9;
        return solution.countSubstrings(s) == expected;
    });

    return tests.finish();
}
