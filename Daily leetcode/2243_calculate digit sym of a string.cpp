#include "../practice_tests.hpp"
using namespace std;

class Solution {
public:
    string digitSum(string s, int k) {
        while (s.length() > k) {
            string next = "";
            for (int i = 0; i < s.length(); i += k) {
                int sum = 0;
                for (int j = i; j < s.length() && j < i + k; j++)
                    sum += s[j] - '0';
                next += to_string(sum);
            }
            s = next;
        }
        return s;
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string s = "11111222223";
        int k = 3;
        const string expected = "135";
        return solution.digitSum(s, k) == expected;
    });

    tests.check([] {
        Solution solution;
        string s = "00000000";
        int k = 3;
        const string expected = "000";
        return solution.digitSum(s, k) == expected;
    });

    return tests.finish();
}
