// Bit PreRequisites for TRIE Problems - toBinary32
// Lesson exercise | https://takeuforward.org/learning/dsa/bit-prerequisites-for-trie-problems?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/5iyuU4hQFrw

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    string toBinary32(unsigned int value) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        unsigned int value = 0;
        const string expected = "00000000000000000000000000000000";
        return solution.toBinary32(value) == expected;
    });

    tests.check([] {
        Solution solution;
        unsigned int value = 5;
        const string expected = "00000000000000000000000000000101";
        return solution.toBinary32(value) == expected;
    });

    return tests.finish();
}
