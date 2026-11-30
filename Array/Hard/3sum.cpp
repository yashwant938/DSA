#include <bits/stdc++.h>
using namespace std;

// 3Sum (LC 15): Find all unique triplets summing to target k in O(n^2) time, O(1) extra space.
vector<vector<int>> threeSum(vector<int>& nums, int target) {
    sort(nums.begin(), nums.end());
    int n = static_cast<int>(nums.size());
    vector<vector<int>> ans;

    for (int i = 0; i < n - 2; i++) {
        if (i > 0 && nums[i] == nums[i - 1]) continue; // Skip duplicate anchors

        int left = i + 1, right = n - 1;
        while (left < right) {
            long long sum = (long long)nums[i] + nums[left] + nums[right];
            if (sum < target) {
                left++;
            } else if (sum > target) {
                right--;
            } else {
                ans.push_back({nums[i], nums[left], nums[right]});
                left++;
                right--;
                while (left < right && nums[left] == nums[left - 1]) left++;
                while (left < right && nums[right] == nums[right + 1]) right--;
            }
        }
    }
    return ans;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<int> nums(n);
    for (int i = 0; i < n; i++) cin >> nums[i];
    int target;
    cin >> target;

    auto triplets = threeSum(nums, target);
    if (triplets.empty()) {
        cout << "No triplet found\n";
    } else {
        for (const auto& t : triplets) {
            cout << t[0] << ", " << t[1] << ", " << t[2] << '\n';
        }
    }
    return 0;
}
