#include "../practice_tests.hpp"
using namespace std;

#include <bits/stdc++.h>
using namespace std;

// LeetCode 3789: Minimum Cost to Acquire Required Items
// Exact 64-bit integer arithmetic across the 3 linear-program vertices (0, min, max bundles).
class Solution {
public:
    long long minimumCost(int cost1, int cost2, int costBoth, int need1, int need2) {
        long long n1 = need1, n2 = need2;
        long long c1 = cost1, c2 = cost2, cb = costBoth;
        long long common = min(n1, n2);
        long long peak = max(n1, n2);

        long long allSingles = n1 * c1 + n2 * c2;
        long long mixBundles = common * cb + (n1 - common) * c1 + (n2 - common) * c2;
        long long allBundles = peak * cb;

        return min({allSingles, mixBundles, allBundles});
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int cost1 = 3;
        int cost2 = 2;
        int costBoth = 1;
        int need1 = 3;
        int need2 = 2;
        const long long expected = 3;
        return solution.minimumCost(cost1, cost2, costBoth, need1, need2) == expected;
    });

    tests.check([] {
        Solution solution;
        int cost1 = 2;
        int cost2 = 3;
        int costBoth = 9;
        int need1 = 1;
        int need2 = 1;
        const long long expected = 5;
        return solution.minimumCost(cost1, cost2, costBoth, need1, need2) == expected;
    });

    return tests.finish();
}
