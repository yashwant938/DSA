#include <bits/stdc++.h>
using namespace std;

// Classic Binary Search (LC 704): O(log n) time, O(1) space.
int binarySearch(const vector<int>& nums, int target) {
    int left = 0, right = static_cast<int>(nums.size()) - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (nums[mid] == target) return mid;
        if (nums[mid] > target) right = mid - 1;
        else left = mid + 1;
    }
    return -1;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<int> vec(n);
    for (int i = 0; i < n; i++) cin >> vec[i];
    int target;
    cin >> target;

    cout << binarySearch(vec, target) << '\n';
    return 0;
}
