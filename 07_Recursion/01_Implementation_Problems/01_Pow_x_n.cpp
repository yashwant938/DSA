// Pow(x,n)
// Practice | https://takeuforward.org/practice/dsa/pow%28x%2Cn%29?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/l0YC3876qxg

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    double myPow(double x, int n) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        double x = 2;
        int n = 10;
        return abs(solution.myPow(x, n) - (1024.0000)) < 1e-5;
    });

    tests.check([] {
        Solution solution;
        double x = 2;
        int n = -2;
        return abs(solution.myPow(x, n) - (0.2500)) < 1e-5;
    });

    return tests.finish();
}
