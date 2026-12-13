// Check if the Array is Sorted I
// Practice | https://takeuforward.org/practice/dsa/check-if-the-array-is-sorted-i?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    bool arraySortedOrNot(int arr[], int n) {
        // TODO: Write your solution here.
        for(int i=0;i<n-1;i++){
            if(arr[i]>arr[i+1]){
                return false;
            }
        }
        return true;
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> arr = {1, 2, 3};
        int n = 3;
        const bool expected = true;
        return solution.arraySortedOrNot(arr.data(), n) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> arr = {1, 3, 2};
        int n = 3;
        const bool expected = false;
        return solution.arraySortedOrNot(arr.data(), n) == expected;
    });

    return tests.finish();
}
