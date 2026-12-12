// Z function
// Practice | https://takeuforward.org/practice/dsa/z-function?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<int> search(string text , string pattern) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string text = "xyzabxyzabxyz";
        string pattern = "xyz";
        const vector<int> expected = {0, 5, 10};
        return solution.search(text, pattern) == expected;
    });

    tests.check([] {
        Solution solution;
        string text = "cabcdab";
        string pattern = "abc";
        const vector<int> expected = {1};
        return solution.search(text, pattern) == expected;
    });

    return tests.finish();
}
