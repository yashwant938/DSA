// How to Think Like a Programmer - maxOfThree
// Lesson exercise | https://takeuforward.org/learning/dsa/how-to-think-like-a-programmer?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=4oeruUkBJdE

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int maxOfThree(int a, int b, int c) {
        // TODO: Write your solution here.
        if(a>b && a>c) return a;
        else if(b>a && b>c)  return b;
        else return c;
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int a = 1;
        int b = 4;
        int c = 2;
        const int expected = 4;
        return solution.maxOfThree(a, b, c) == expected;
    });

    tests.check([] {
        Solution solution;
        int a = -5;
        int b = -4;
        int c = -7;
        const int expected = -4;
        return solution.maxOfThree(a, b, c) == expected;
    });

    return tests.finish();
}
