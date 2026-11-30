#include <bits/stdc++.h>
using namespace std;

// Merge Two Sorted Arrays Without Extra Space — Shell-Sort Gap Method
// Time: O((n + m) log(n + m)), Auxiliary Space: O(1)
static inline void swapIfGreater(vector<long long>& a, vector<long long>& b, int i, int j) {
    if (a[i] > b[j]) swap(a[i], b[j]);
}

void mergeWithoutExtraSpace(vector<long long>& arr1, vector<long long>& arr2) {
    int n = static_cast<int>(arr1.size());
    int m = static_cast<int>(arr2.size());
    int len = n + m;
    int gap = (len / 2) + (len % 2);

    while (gap > 0) {
        int left = 0, right = gap;
        while (right < len) {
            if (left < n && right >= n) {
                swapIfGreater(arr1, arr2, left, right - n);
            } else if (left >= n) {
                swapIfGreater(arr2, arr2, left - n, right - n);
            } else {
                swapIfGreater(arr1, arr1, left, right);
            }
            left++;
            right++;
        }
        if (gap == 1) break;
        gap = (gap / 2) + (gap % 2);
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;
    vector<long long> arr1(n), arr2(m);
    for (int i = 0; i < n; i++) cin >> arr1[i];
    for (int j = 0; j < m; j++) cin >> arr2[j];

    mergeWithoutExtraSpace(arr1, arr2);
    for (long long x : arr1) cout << x << ' ';
    cout << "| ";
    for (long long x : arr2) cout << x << ' ';
    cout << '\n';
    return 0;
}
