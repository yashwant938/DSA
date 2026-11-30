#include <bits/stdc++.h>
using namespace std;

// Rearrange Array Elements by Sign (LC 2149): O(n) time, O(n) space.
// Positives go to even slots (0, 2, 4...), negatives to odd slots (1, 3, 5...).
vector<int> rearrangeBySign(const vector<int>& nums) {
    int n = static_cast<int>(nums.size());
    vector<int> ans(n, 0);
    int posIdx = 0, negIdx = 1;
    for (int x : nums) {
        if (x >= 0) {
            ans[posIdx] = x;
            posIdx += 2;
        } else {
            ans[negIdx] = x;
            negIdx += 2;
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

    auto ans = rearrangeBySign(nums);
    for (int i = 0; i < n; i++) {
        cout << ans[i] << (i + 1 == n ? '\n' : ' ');
    }
    return 0;
}
