#include <bits/stdc++.h>
using namespace std;
void nextPermutation(vector<int>& vec, int n) {
    // 1. Find the rightmost dip: vec[i] < vec[i+1]
    int pivot = -1;
    for (int i = n - 2; i >= 0; i--) {
        if (vec[i] < vec[i + 1]) {
            pivot = i;
            break;
        }
    }
    if (pivot == -1) {
        reverse(vec.begin(), vec.end());
        return;
    }
    // 2. Swap with the rightmost element strictly greater than vec[pivot]
    for (int i = n - 1; i > pivot; i--) {
        if (vec[i] > vec[pivot]) {
            swap(vec[pivot], vec[i]);
            break;
        }
    }
    // 3. Reverse the descending suffix into ascending order
    reverse(vec.begin() + pivot + 1, vec.end());
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> vec(n);

    for (int i = 0; i < n; i++) {
        cin >> vec[i];
    }

    nextPermutation(vec,n);
    for(auto it:vec){
        cout<<it<<",";
    }

    return 0;
}