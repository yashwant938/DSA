#include <bits/stdc++.h>
using namespace std;
vector<vector<int>> mergeOverlapping(vector<vector<int>>& arr){
    sort(arr.begin(), arr.end());
    vector<vector<int>> ans;
    for(const auto& interval : arr){
        if(ans.empty() || interval[0] > ans.back()[1]){
            ans.push_back(interval);
        } else {
            ans.back()[1] = max(ans.back()[1], interval[1]);
        }
    }
    return ans;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<vector<int>> intervals(n, vector<int>(2));
    for (int i = 0; i < n; i++) {
        cin >> intervals[i][0] >> intervals[i][1];
    }

    auto merged = mergeOverlapping(intervals);
    for (const auto& iv : merged) {
        cout << "[" << iv[0] << ", " << iv[1] << "] ";
    }
    cout << "\n";

    return 0;
}