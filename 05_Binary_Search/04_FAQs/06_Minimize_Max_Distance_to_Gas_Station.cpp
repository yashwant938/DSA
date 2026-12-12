// Minimize Max Distance to Gas Station
// Practice | https://takeuforward.org/practice/dsa/minimise-max-distance-to-gas-stations?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=kMSBvlZ-_HA&list=PLgUwDviBIf0pMFMWuuvDNMAkoQFi-h0ZF&index=21

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    long double minimiseMaxDistance(vector<int> &arr, int k) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> arr = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
        int k = 10;
        return abs(solution.minimiseMaxDistance(arr, k) - (0.50000)) < 1e-5;
    });

    tests.check([] {
        Solution solution;
        vector<int> arr = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
        int k = 1;
        return abs(solution.minimiseMaxDistance(arr, k) - (1.00000)) < 1e-5;
    });

    return tests.finish();
}
