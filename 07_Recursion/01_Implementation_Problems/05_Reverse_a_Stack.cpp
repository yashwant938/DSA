// Reverse a Stack
// Practice | https://takeuforward.org/practice/dsa/reverse-a-stack?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    void reverseStack(stack<int> &st) {
        // TODO: Write your solution here.
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        stack<int> st = stack<int>(deque<int>{1, 2, 3});
        solution.reverseStack(st);
        vector<int> values;
        while (!st.empty()) { values.push_back(st.top()); st.pop(); }
        reverse(values.begin(), values.end());
        const vector<int> expected = {3, 2, 1};
        return values == expected;
    });

    tests.check([] {
        Solution solution;
        stack<int> st = stack<int>(deque<int>{5, 8});
        solution.reverseStack(st);
        vector<int> values;
        while (!st.empty()) { values.push_back(st.top()); st.pop(); }
        reverse(values.begin(), values.end());
        const vector<int> expected = {8, 5};
        return values == expected;
    });

    return tests.finish();
}
