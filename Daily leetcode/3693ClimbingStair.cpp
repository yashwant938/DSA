#include "../practice_tests.hpp"
using namespace std;

 
 
class Solution {
public:
    int climbStairs(int n, vector<int>& costs) {
        costs.insert(costs.begin(), 0);
        int a = costs[n], b = INT_MAX / 2, c = INT_MAX / 2; 
        for (int i = n - 1; i >= 0; --i) {
            int cur = costs[i] + min({a + 1, b + 4, c + 9}); 
            c = b, b = a, a = cur;
        }
        return a;
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int n = 2;
        vector<int> costs = {1, 1};
        const int expected = 4;
        return solution.climbStairs(n, costs) == expected;
    });

    tests.check([] {
        Solution solution;
        int n = 1;
        vector<int> costs = {3};
        const int expected = 4;
        return solution.climbStairs(n, costs) == expected;
    });

    return tests.finish();
}
