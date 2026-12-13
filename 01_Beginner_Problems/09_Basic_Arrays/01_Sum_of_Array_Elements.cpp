// Sum of Array Elements
// Practice | https://takeuforward.org/practice/dsa/sum-of-array-elements?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int sum(int arr[], int n) {
        // TODO: Write your solution here.
        int sum=0;
        for(int i=0;i<n;i++){
            sum+=arr[i];
        }
        return sum;
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> arr = {2, 3, 4};
        int n = 3;
        const int expected = 9;
        return solution.sum(arr.data(), n) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> arr = {-1, 1};
        int n = 2;
        const int expected = 0;
        return solution.sum(arr.data(), n) == expected;
    });

    return tests.finish();
}
