// Reverse a number
// Practice | https://takeuforward.org/practice/dsa/reverse-a-number?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/1xNbjMdbjug?t=930

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int reverseNumber(int n) {
        // TODO: Write your solution here.
        int rev=0;
        while(n>0){
            int dig=n%10;
            rev=rev*10+dig;
            n/=10;

        }
        return rev;
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int n = 25;
        const int expected = 52;
        return solution.reverseNumber(n) == expected;
    });

    tests.check([] {
        Solution solution;
        int n = 123;
        const int expected = 321;
        return solution.reverseNumber(n) == expected;
    });

    return tests.finish();
}
