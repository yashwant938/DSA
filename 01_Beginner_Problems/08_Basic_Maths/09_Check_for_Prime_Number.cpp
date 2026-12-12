// Check for Prime Number
// Practice | https://takeuforward.org/practice/dsa/check-for-prime-number?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/1xNbjMdbjug?t=2381

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    bool isPrime(int n) {
        // TODO: Write your solution here.
        int cnt=0;
        for(int i=1;i<=n;i++){
            if(n%i==0) cnt++;
        }
        if(cnt==2)  return true;
        return false;
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int n = 5;
        const bool expected = true;
        return solution.isPrime(n) == expected;
    });

    tests.check([] {
        Solution solution;
        int n = 8;
        const bool expected = false;
        return solution.isPrime(n) == expected;
    });

    return tests.finish();
}
