// GCD of Two Numbers
// Practice | https://takeuforward.org/practice/dsa/gcd-of-two-numbers?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/1xNbjMdbjug?t=2684

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int GCD(int n1,int n2) {
        // TODO: Write your solution here.
        if(n1==0)   return n2;
        if(n2==0)   return n1;
        if(n1==n2)  return n1;
        if(n1>n2)  return GCD(n1%n2,n2);
        if(n1<n2)  return  GCD(n1,n2%n1);
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int n1 = 4;
        int n2 = 6;
        const int expected = 2;
        return solution.GCD(n1, n2) == expected;
    });

    tests.check([] {
        Solution solution;
        int n1 = 9;
        int n2 = 8;
        const int expected = 1;
        return solution.GCD(n1, n2) == expected;
    });

    return tests.finish();
}
