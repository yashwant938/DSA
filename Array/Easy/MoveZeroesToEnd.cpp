#include <bits/stdc++.h>
using namespace std;

// Move Zeroes to End (LC 283): Order-preserving in-place O(n) time, O(1) space.
// Slow pointer `write` tracks where the next non-zero element belongs.
void moveZeroesToEnd(vector<int>& nums) {
    int write = 0;
    for (int read = 0; read < static_cast<int>(nums.size()); read++) {
        if (nums[read] != 0) {
            if (read != write) swap(nums[read], nums[write]);
            write++;
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<int> nums(n);
    for (int i = 0; i < n; i++) cin >> nums[i];

    moveZeroesToEnd(nums);
    for (int i = 0; i < n; i++) {
        cout << nums[i] << (i + 1 == n ? '\n' : ' ');
    }
    return 0;
}
