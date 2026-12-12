// Longest Substring With At Most K Distinct Characters
// Practice | https://takeuforward.org/practice/dsa/longest-substring-with-at-most-k-distinct-characters?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/teM9ZsVRQyc?si=Kh0_u6aCkkBU3Q33

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int kDistinctChar(string& s, int k) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string s = "aababbcaacc";
        int k = 2;
        const int expected = 6;
        return solution.kDistinctChar(s, k) == expected;
    });

    tests.check([] {
        Solution solution;
        string s = "abcddefg";
        int k = 3;
        const int expected = 4;
        return solution.kDistinctChar(s, k) == expected;
    });

    return tests.finish();
}
