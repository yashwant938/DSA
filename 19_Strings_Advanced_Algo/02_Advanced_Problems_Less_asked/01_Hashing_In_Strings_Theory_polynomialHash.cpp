// Hashing In Strings | Theory - polynomialHash
// Lesson exercise | https://takeuforward.org/learning/dsa/hashing-in-strings-theory?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    long long polynomialHash(string s, int base, int mod) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string s = "a";
        int base = 31;
        int mod = 1000;
        const long long expected = 97;
        return solution.polynomialHash(s, base, mod) == expected;
    });

    tests.check([] {
        Solution solution;
        string s = "ab";
        int base = 31;
        int mod = 1000;
        const long long expected = 105;
        return solution.polynomialHash(s, base, mod) == expected;
    });

    return tests.finish();
}
