// Swap Two Numbers
// Practice | https://takeuforward.org/practice/dsa/swap-two-numbers?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/nttpF8kwgd4?si=x9o8PsYaA2XVZ9rV

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    void swap(int &a, int &b) {
        // TODO: Write your solution here.
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int a = 2;
        int b = 5;
        solution.swap(a, b);
        const vector<int> expected = {5, 2};
        return vector<int>{a, b} == expected;
    });

    tests.check([] {
        Solution solution;
        int a = -1;
        int b = 4;
        solution.swap(a, b);
        const vector<int> expected = {4, -1};
        return vector<int>{a, b} == expected;
    });

    return tests.finish();
}
