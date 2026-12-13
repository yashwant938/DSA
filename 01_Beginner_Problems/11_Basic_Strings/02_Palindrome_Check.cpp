// Palindrome Check
// Practice | https://takeuforward.org/practice/dsa/palindrome-check?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    bool palindromeCheck(string& s) {
        // TODO: Write your solution here.
        string app=s;
        int n=s.size();
        for(int i=0;i<n/2;i++){
            swap(s[i],s[n-i-1]);
        }
        if(app==s)  return true;
        else
        return false;
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string s = "hannah";
        const bool expected = true;
        return solution.palindromeCheck(s) == expected;
    });

    tests.check([] {
        Solution solution;
        string s = "aabbaaa";
        const bool expected = false;
        return solution.palindromeCheck(s) == expected;
    });

    return tests.finish();
}
