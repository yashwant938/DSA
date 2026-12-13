// Divisors of a Number
// Practice | https://takeuforward.org/practice/dsa/divisors-of-a-number?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/1xNbjMdbjug?t=1580

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<int> divisors(int n) {
        // TODO: Write your solution here.
        vector<int>ans;
        for(int i=1;i<=n;i++){
            if(n%i==0){
                ans.push_back(i);
            }
        
        }
        return ans;
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int n = 6;
        const vector<int> expected = {1, 2, 3, 6};
        return practice::sorted(solution.divisors(n)) == practice::sorted(expected);
    });

    tests.check([] {
        Solution solution;
        int n = 8;
        const vector<int> expected = {1, 2, 4, 8};
        return practice::sorted(solution.divisors(n)) == practice::sorted(expected);
    });

    return tests.finish();
}
