// 0 and 1 Knapsack
// Practice | https://takeuforward.org/practice/dsa/0-and-1-knapsack?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/GqOmJHQZivw

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int knapsack01(vector<int>& wt, vector<int>& val, int n, int W) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> wt = {1, 2};
        vector<int> val = {2, 5};
        int n = 2;
        int W = 3;
        const int expected = 7;
        return solution.knapsack01(wt, val, n, W) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> wt = {3, 4};
        vector<int> val = {7, 9};
        int n = 2;
        int W = 2;
        const int expected = 0;
        return solution.knapsack01(wt, val, n, W) == expected;
    });

    return tests.finish();
}
