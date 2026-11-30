#include <bits/stdc++.h>
using namespace std;
pair<int,int> findmissandrepeat(vector<int>vec){
    long long n=vec.size();
    long long sn=(n*(n+1))/2;
    long long s2n=(n*(n+1)*(2*n+1))/6;
    long long s=0, s2=0;
    for(int i=0;i<n;i++){
        s+=vec[i];
        s2+=(long long)vec[i]*(long long)vec[i];
    }

    long long val1=s-sn;      // x - y
    long long val2=s2-s2n;    // x^2 - y^2
    val2=val2/val1;           // x + y
    long long x=(val1+val2)/2;
    long long y=x-val1;
    return {(int)x, (int)y};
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

    auto ans = findmissandrepeat(vec);
    cout << "Repeating: " << ans.first << ", Missing: " << ans.second << "\n";

    return 0;
}