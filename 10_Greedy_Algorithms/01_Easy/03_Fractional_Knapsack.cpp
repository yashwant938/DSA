// Fractional Knapsack
// Practice | https://takeuforward.org/practice/dsa/fractional-knapsack?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/1ibsQrnuEEg?si=8R2By3wpHo0zZVHE

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    double fractionalKnapsack(vector<long long>& val, vector<long long>& wt, long long capacity) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<long long> val = {60, 100, 120};
        vector<long long> wt = {10, 20, 30};
        long long capacity = 50;
        return abs(solution.fractionalKnapsack(val, wt, capacity) - (240.000000)) < 1e-5;
    });

    tests.check([] {
        Solution solution;
        vector<long long> val = {60, 100};
        vector<long long> wt = {10, 20};
        long long capacity = 50;
        return abs(solution.fractionalKnapsack(val, wt, capacity) - (160.000000)) < 1e-5;
    });

    return tests.finish();
}
