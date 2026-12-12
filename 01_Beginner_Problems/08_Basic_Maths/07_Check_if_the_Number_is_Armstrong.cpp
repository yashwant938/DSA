// Check if the Number is Armstrong
// Practice | https://takeuforward.org/practice/dsa/check-if-the-number-if-armstrong?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/1xNbjMdbjug?t=1418

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    bool isArmstrong(int n) {
        // TODO: Write your solution here.
        int temp=n;
        int sum=0;
        while(n>0){
            int dig=n%10;
            sum+=dig*dig*dig;
            n/=10;
        }
        if(temp==sum)   return true;
        else return false;
        throw logic_error("Not implemented");

    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int n = 153;
        const bool expected = true;
        return solution.isArmstrong(n) == expected;
    });

    tests.check([] {
        Solution solution;
        int n = 12;
        const bool expected = false;
        return solution.isArmstrong(n) == expected;
    });

    return tests.finish();
}
