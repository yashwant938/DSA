// Programming and What Are Computers? - secondsInHours
// Lesson exercise | https://takeuforward.org/learning/dsa/programming-and-what-are-computers?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=Wr_P53PRBMU

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int secondsInHours(int hours) {
        // TODO: Write your solution here.
        return hours*60*60;
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int hours = 2;
        const int expected = 7200;
        return solution.secondsInHours(hours) == expected;
    });

    tests.check([] {
        Solution solution;
        int hours = 0;
        const int expected = 0;
        return solution.secondsInHours(hours) == expected;
    });

    return tests.finish();
}
