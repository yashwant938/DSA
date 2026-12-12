// LCM of two numbers
// Practice | https://takeuforward.org/practice/dsa/lcm-of-two-numbers?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int LCM(int n1,int n2) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int n1 = 4;
        int n2 = 6;
        const int expected = 12;
        return solution.LCM(n1, n2) == expected;
    });

    tests.check([] {
        Solution solution;
        int n1 = 3;
        int n2 = 5;
        const int expected = 15;
        return solution.LCM(n1, n2) == expected;
    });

    return tests.finish();
}
