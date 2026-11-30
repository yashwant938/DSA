#include <bits/stdc++.h>
using namespace std;

int findMaxConsecutiveOnes(const vector<int>& nums) {
    int current = 0, best = 0;
    for (int x : nums) {
        if (x == 1) {
            current++;
            best = max(best, current);
        } else {
            current = 0;
        }
    }
    return best;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<int> nums(n);
    for (int i = 0; i < n; i++) cin >> nums[i];

    cout << findMaxConsecutiveOnes(nums) << '\n';
    return 0;
}
