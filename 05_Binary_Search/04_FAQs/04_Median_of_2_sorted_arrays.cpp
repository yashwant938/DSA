// Median of 2 sorted arrays
// Practice | https://takeuforward.org/practice/dsa/median-of-2-sorted-arrays?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=NTop3VTjmxk&list=PLgUwDviBIf0p4ozDR_kJJkONnb1wdx2Ma&index=65

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    double median(vector<int> &arr1, vector<int> &arr2) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> arr1 = {2, 4, 6};
        vector<int> arr2 = {1, 3, 5};
        return abs(solution.median(arr1, arr2) - (3.5)) < 1e-5;
    });

    tests.check([] {
        Solution solution;
        vector<int> arr1 = {2, 4, 6};
        vector<int> arr2 = {1, 3};
        return abs(solution.median(arr1, arr2) - (3.0)) < 1e-5;
    });

    return tests.finish();
}
