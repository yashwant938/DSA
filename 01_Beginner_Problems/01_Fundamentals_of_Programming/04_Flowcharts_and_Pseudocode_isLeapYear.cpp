// Flowcharts and Pseudocode - isLeapYear
// Lesson exercise | https://takeuforward.org/learning/dsa/flowcharts-and-pseudocode?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=Lf9kpRqkkmQ

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    bool isLeapYear(int year) {
        // TODO: Write your solution here.
           return (year % 400 == 0) ||
           (year % 4 == 0 && year % 100 != 0);
        return false;
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int year = 2000;
        const bool expected = true;
        return solution.isLeapYear(year) == expected;
    });

    tests.check([] {
        Solution solution;
        int year = 1900;
        const bool expected = false;
        return solution.isLeapYear(year) == expected;
    });

    return tests.finish();
}
