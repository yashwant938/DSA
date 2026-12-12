// Count number of odd digits in a number
// Practice | https://takeuforward.org/practice/dsa/count-number-of-odd-digits-in-a-number?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int countOddDigit(int n) {
        // TODO: Write your solution here.
        int cnt=0;
        while(n>0){
            int dig=n%10;
            if(dig%2!=0)   cnt++;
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
        int n = 5;
        const int expected = 1;
        return solution.countOddDigit(n) == expected;
    });

    tests.check([] {
        Solution solution;
        int n = 25;
        const int expected = 1;
        return solution.countOddDigit(n) == expected;
    });

    return tests.finish();
}
