// Basic Hashing - mostFrequentDigit
// Lesson exercise | https://takeuforward.org/learning/dsa/basic-hashing?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=KEs5UyBJ39g

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int mostFrequentDigit(string digits) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string digits = "121";
        const int expected = 1;
        return solution.mostFrequentDigit(digits) == expected;
    });

    tests.check([] {
        Solution solution;
        string digits = "334";
        const int expected = 3;
        return solution.mostFrequentDigit(digits) == expected;
    });

    return tests.finish();
}
