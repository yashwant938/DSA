#include<bits/stdc++.h>
using namespace std;
void bubblesort(vector<int>& vec,int n){
    for(int i=0;i<n-1;i++){
        bool swapped = false;
        for(int j=0;j<n-1-i;j++){
            if(vec[j]>vec[j+1]){
                swap(vec[j],vec[j+1]);
                swapped = true;
            }
        }
        if(!swapped) break;
    }
}
int main(){
    int n;
    cin>>n;
    vector<int>vec(n);
    for(int i=0;i<n;i++){
        cin>>vec[i];
    }
    bubblesort(vec,n);
    for(auto it:vec){
        cout<<it<<",";
    }

}