// Reverse a String II
// Practice | https://takeuforward.org/practice/dsa/reverse-a-string-ii?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    void reverseString(vector<char>& s) {
        // TODO: Write your solution here.
        int n=s.size();
        for(int i=0;i<n/2;i++){
            swap(s[i],s[n-i-1]);
        }

    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<char> s = {'h', 'e', 'l', 'l', 'o'};
        solution.reverseString(s);
        const vector<char> expected = {'o', 'l', 'l', 'e', 'h'};
        return s == expected;
    });

    tests.check([] {
        Solution solution;
        vector<char> s = {'b', 'y', 'e'};
        solution.reverseString(s);
        const vector<char> expected = {'e', 'y', 'b'};
        return s == expected;
    });

    return tests.finish();
}
