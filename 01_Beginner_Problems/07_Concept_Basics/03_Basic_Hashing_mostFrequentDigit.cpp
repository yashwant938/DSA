// Basic Hashing - mostFrequentDigit
// Lesson exercise | https://takeuforward.org/learning/dsa/basic-hashing?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=KEs5UyBJ39g

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int mostFrequentDigit(string digits) {
        // TODO: Write your solution here.
        // int cnt=1;
        // int dig=digits[0];
        // for(int i=0;i<digits.size();i++){
        //     if(cnt<0) dig=digits[i];
        //     if(digits[i]!=dig){
        //         cnt--;
        //     }else
        //         cnt++;
        // }
        // return dig;
        int freq[10]={0};
        for(char ch: digits){
            freq[ch-'0']++;
        }
        int ans=0;
        for(int i=0;i<10;i++){
            if(freq[i]>freq[ans]){
                ans=i;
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
        string digits = "121";
        const int expected = 1;
        return solution.mostFrequentDigit(digits) == expected;
    });

    tests.check([] {
        Solution solution;
        string digits = "334";
        const int expected = 3;
        return solution.mostFrequentDigit(digits) == expected;
    });

    return tests.finish();
}
