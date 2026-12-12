// Count all Digits of a Number
// Practice | https://takeuforward.org/practice/dsa/count-all-digits-of-a-number?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/1xNbjMdbjug

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int countDigit(int n) {
        // TODO: Write your solution here.
        int cnt=0;
        while(n>0){
            int dig=n%10;
            cnt++;
            n/=10;
        }
        return cnt;
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int n = 4;
        const int expected = 1;
        return solution.countDigit(n) == expected;
    });

    tests.check([] {
        Solution solution;
        int n = 14;
        const int expected = 2;
        return solution.countDigit(n) == expected;
    });

    return tests.finish();
}
