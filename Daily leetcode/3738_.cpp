// class Solution {
// public:
//     int longestSubarray(vector<int>& nums) {
//         // int maxi=INT_MIN;
//     //     for(int i=0;i<nums.size();i++){
//     //         int cnt=0;
//     //         for(int j=0;j<nums.size()-1;j++){
//     //             if(nums[j]<=nums[j+1]){
//     //                 cnt++;
//     //             }
//     //             maxi=max(cnt,maxi);
//     //         }
//     //     }
//     //     if(maxi==nums.size())
//     //         return maxi;
//     //     if(nums.size()==1)  return 1;
//     // return maxi+1;
//     int ans=1, prevKeep=0, keep=1, change=1;
//     for(int i=1;i<nums.size();i++){
//         boolean ordered=nums[i]>=nums[i-1];
//         int nextChanged=orderee
//     }
//     }
// };
class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int ans = 1, prevKeep = 0, keep = 1, changed = 1;
        int n = nums.size();

        for (int i = 1; i < n; i++) {
            bool ordered = nums[i] >= nums[i - 1];
            int nextChanged = ordered ? changed + 1 : 2;

            if (i >= 2 && nums[i] >= nums[i - 2]) {
                nextChanged = max(nextChanged, prevKeep + 2);
            }

            ans = max({ans, keep + 1, nextChanged});
            prevKeep = keep;
            keep = ordered ? keep + 1 : 1;
            changed = nextChanged;
        }

        return ans;
    }
};// class Solution {
// public:
//     int longestSubarray(vector<int>& nums) {
//         // int maxi=INT_MIN;
//     //     for(int i=0;i<nums.size();i++){
//     //         int cnt=0;
//     //         for(int j=0;j<nums.size()-1;j++){
//     //             if(nums[j]<=nums[j+1]){
//     //                 cnt++;
//     //             }
//     //             maxi=max(cnt,maxi);
//     //         }
//     //     }
//     //     if(maxi==nums.size())
//     //         return maxi;
//     //     if(nums.size()==1)  return 1;
//     // return maxi+1;
//     int ans=1, prevKeep=0, keep=1, change=1;
//     for(int i=1;i<nums.size();i++){
//         boolean ordered=nums[i]>=nums[i-1];
//         int nextChanged=orderee
//     }
//     }
// };
class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int ans = 1, prevKeep = 0, keep = 1, changed = 1;
        int n = nums.size();

        for (int i = 1; i < n; i++) {
            bool ordered = nums[i] >= nums[i - 1];
            int nextChanged = ordered ? changed + 1 : 2;

            if (i >= 2 && nums[i] >= nums[i - 2]) {
                nextChanged = max(nextChanged, prevKeep + 2);
            }

            ans = max({ans, keep + 1, nextChanged});
            prevKeep = keep;
            keep = ordered ? keep + 1 : 1;
            changed = nextChanged;
        }

        return ans;
    }
};