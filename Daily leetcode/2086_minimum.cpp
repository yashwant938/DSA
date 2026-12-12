#include "../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int minimumBuckets(string hamsters) {
        if (("H" + hamsters + "H").contains("HHH"))
            return -1;
        int pairs = 0;
        for (auto i = hamsters.find("H.H"); i != string::npos; i = hamsters.find("H.H", i + 3))
            ++pairs;
        return ranges::count(hamsters, 'H') - pairs;
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string hamsters = "H.H";
        const int expected = 1;
        return solution.minimumBuckets(hamsters) == expected;
    });

    tests.check([] {
        Solution solution;
        string hamsters = "HHH";
        const int expected = -1;
        return solution.minimumBuckets(hamsters) == expected;
    });

    return tests.finish();
}
