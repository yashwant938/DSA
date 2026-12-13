// Reverse an array
// Practice | https://takeuforward.org/practice/dsa/reverse-an-array?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=twuC1F6gLI8&list=PLgUwDviBIf0rGlzIn_7rsaR2FQ5e6ZOL9&index=4

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    void reverse(int arr[], int n) {
        // TODO: Write your solution here.
        // reverse(arr.begin(),arr.end());
        for(int i=0;i<n/2;i++){
            swap(arr[i],arr[n-1-i]);
        }
        
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> arr = {1, 2, 3};
        int n = 3;
        solution.reverse(arr.data(), n);
        const vector<int> expected = {3, 2, 1};
        return arr == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> arr = {4, 9};
        int n = 2;
        solution.reverse(arr.data(), n);
        const vector<int> expected = {9, 4};
        return arr == expected;
    });

    return tests.finish();
}
