#include <bits/stdc++.h>
using namespace std;

// Insertion Sort: O(n^2) worst, O(n) best (already sorted), O(1) space, Stable.
void insertionSort(vector<int>& vec) {
    int n = static_cast<int>(vec.size());
    for (int i = 1; i < n; i++) {
        int key = vec[i];
        int j = i - 1;
        while (j >= 0 && vec[j] > key) {
            vec[j + 1] = vec[j];
            j--;
        }
        vec[j + 1] = key;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<int> vec(n);
    for (int i = 0; i < n; i++) cin >> vec[i];

    insertionSort(vec);
    for (int i = 0; i < n; i++) {
        cout << vec[i] << (i + 1 == n ? '\n' : ' ');
    }
    return 0;
}
