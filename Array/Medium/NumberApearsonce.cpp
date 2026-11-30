#include <bits/stdc++.h>
using namespace std;

// Single Number (LC 136): Optimal O(n) time, O(1) space using XOR self-cancellation.
// Properties: a ^ a = 0, a ^ 0 = a, and XOR is commutative & associative.
int findSingleNumber(const vector<int>& nums) {
    int xr = 0;
    for (int x : nums) {
        xr ^= x;
    }
    return xr;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<int> nums(n);
    for (int i = 0; i < n; i++) cin >> nums[i];

    cout << findSingleNumber(nums) << '\n';
    return 0;
}
