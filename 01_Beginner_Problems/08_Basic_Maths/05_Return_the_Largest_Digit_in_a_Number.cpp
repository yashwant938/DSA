// Return the Largest Digit in a Number
// Practice | https://takeuforward.org/practice/dsa/return-the-largest-digit-in-a-number?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int largestDigit(int n) {
        // TODO: Write your solution here.
                int rev=0;
        int temp=INT_MIN;
                while(n>0){
            int dig=n%10;
                    if(temp<dig){
                        temp=dig;
                    }
            // rev=rev*10+dig;
            n/=10;

        }
        return temp;
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int n = 25;
        const int expected = 5;
        return solution.largestDigit(n) == expected;
    });

    tests.check([] {
        Solution solution;
        int n = 99;
        const int expected = 9;
        return solution.largestDigit(n) == expected;
    });

    return tests.finish();
}
