#include <bits/stdc++.h>
using namespace std;

int maxConstantWindowSum(const vector<int>& vec, int k) {
    int n = static_cast<int>(vec.size());
    if (k <= 0 || k > n) return 0;

    int sum = 0;
    for (int i = 0; i < k; i++) sum += vec[i];

    int maxSum = sum;
    for (int right = k; right < n; right++) {
        sum += vec[right] - vec[right - k];
        maxSum = max(maxSum, sum);
    }
    return maxSum;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<int> vec(n);
    for (int i = 0; i < n; i++) cin >> vec[i];
    int k;
    cin >> k;

    cout << maxConstantWindowSum(vec, k) << '\n';
    return 0;
}
