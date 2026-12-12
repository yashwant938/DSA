// Basic String - removeVowels
// Lesson exercise | https://takeuforward.org/learning/dsa/basic-string?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

// class Solution {
// public:
//     string removeVowels(string s) {
//         // TODO: Write your solution here.
//         string ans;
//         for(int i=0;i<s.size();i++){
//             if(s[i]!='i' || s[i]!='o' || s[i]!='u' || s[i]!='a' || s[i]!='e'){
//                 ans+=s[i];
//             }
//         }
//         return ans;
//         throw logic_error("Not implemented");
//     }
// };

class Solution {
public:
    string removeVowels(string s) {
        string ans;

        for (int i = 0; i < s.size(); i++) {
            if (s[i] != 'a' && s[i] != 'e' &&
                s[i] != 'i' && s[i] != 'o' &&
                s[i] != 'u') {
                
                ans += s[i];
            }
        }

        return ans;
    }
};


int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string s = "hello";
        const string expected = "hll";
        return solution.removeVowels(s) == expected;
    });

    tests.check([] {
        Solution solution;
        string s = "abc";
        const string expected = "bc";
        return solution.removeVowels(s) == expected;
    });

    return tests.finish();
}
