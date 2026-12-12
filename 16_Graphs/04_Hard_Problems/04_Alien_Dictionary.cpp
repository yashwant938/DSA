// Alien Dictionary
// Practice | https://takeuforward.org/practice/dsa/alient-dictionary?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/U3N_je7tWAs

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    string findOrder(string dict[], int N, int K) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<string> dict = {"a", "b"};
        int N = 2;
        int K = 2;
        const string expected = "ab";
        return solution.findOrder(dict.data(), N, K) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<string> dict = {"b", "a"};
        int N = 2;
        int K = 2;
        const string expected = "ba";
        return solution.findOrder(dict.data(), N, K) == expected;
    });

    return tests.finish();
}
