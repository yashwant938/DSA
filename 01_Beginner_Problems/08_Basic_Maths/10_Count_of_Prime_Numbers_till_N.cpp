// Count of Prime Numbers till N
// Practice | https://takeuforward.org/practice/dsa/count-of-prime-numbers-till-n?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    bool check(int n){
        int cnt=0;
        for(int i=1;i<=n;i++){
            if(n%i==0) cnt++;
        }
        if(cnt==2)  return true;
        return false;
    }
    int primeUptoN(int n) {
        // TODO: Write your solution here.
        int cnt=0;
        for(int i=2;i<=n;i++){
            if(check(i)) cnt++;
        }
        return cnt;
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int n = 6;
        const int expected = 3;
        return solution.primeUptoN(n) == expected;
    });

    tests.check([] {
        Solution solution;
        int n = 10;
        const int expected = 4;
        return solution.primeUptoN(n) == expected;
    });

    return tests.finish();
}
