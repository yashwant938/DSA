#include <bits/stdc++.h>
using namespace std;

// Union of Two Sorted Arrays (deduplicated): O(n + m) time, O(n + m) output.
vector<int> unionOfSortedArrays(const vector<int>& a, const vector<int>& b) {
    int n = static_cast<int>(a.size()), m = static_cast<int>(b.size());
    int i = 0, j = 0;
    vector<int> ans;
    auto pushUnique = [&](int val) {
        if (ans.empty() || ans.back() != val) ans.push_back(val);
    };

    while (i < n && j < m) {
        if (a[i] <= b[j]) pushUnique(a[i++]);
        else pushUnique(b[j++]);
    }
    while (i < n) pushUnique(a[i++]);
    while (j < m) pushUnique(b[j++]);
    return ans;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    cin >> m;
    vector<int> b(m);
    for (int i = 0; i < m; i++) cin >> b[i];

    auto res = unionOfSortedArrays(a, b);
    for (size_t k = 0; k < res.size(); k++) {
        cout << res[k] << (k + 1 == res.size() ? '\n' : ' ');
    }
    return 0;
}
