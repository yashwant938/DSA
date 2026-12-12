// Basic Maths - digitProduct
// Lesson exercise | https://takeuforward.org/learning/dsa/basic-maths?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int digitProduct(int n) {
        // TODO: Write your solution here.
            int sum=1;
        while(n>0){
          int dig=n%10;
           sum=sum*dig;
          n/=10;  
        }
        return sum;
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int n = 234;
        const int expected = 24;
        return solution.digitProduct(n) == expected;
    });

    tests.check([] {
        Solution solution;
        int n = 105;
        const int expected = 0;
        return solution.digitProduct(n) == expected;
    });

    return tests.finish();
}
