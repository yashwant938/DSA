#include "../practice_tests.hpp"
using namespace std;

// class Solution {
// public:
//     long long maxProduct(vector<int>& nums) {
//         int mini=-100000;
//         int maxi=100000;
//         int mmi=nums[0];
//         int cnt=0;
//         if(mmi<0) cnt=1;
//         for(int i=1;i<nums.size();i++){
//             if(mmi>nums[i]){
//                 mmi=nums[i];
//             }
//             if(nums[i]<0) cnt++;
//         }
//         if
//     }
// };


class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long a = 0, b = 0;  
        for (int x : nums) {
            x = abs(x);
            if (x > a) {
                b = a;
                a = x;
            } else if (x > b) {
                b = x;
            }
        }
        return a * b * 100'000;
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 2, 3};
        const long long expected = 600000;
        return solution.maxProduct(nums) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {-4, 5, 1};
        const long long expected = 2000000;
        return solution.maxProduct(nums) == expected;
    });

    return tests.finish();
}
