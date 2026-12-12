// Programming Languages and Choosing a Path - celsiusToFahrenheit
// Lesson exercise | https://takeuforward.org/learning/dsa/programming-languages-and-choosing-a-path?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=4j76dXjfuVc

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    double celsiusToFahrenheit(double degrees) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        double degrees = 0;
        return abs(solution.celsiusToFahrenheit(degrees) - (32)) < 1e-5;
    });

    tests.check([] {
        Solution solution;
        double degrees = 100;
        return abs(solution.celsiusToFahrenheit(degrees) - (212)) < 1e-5;
    });

    return tests.finish();
}
