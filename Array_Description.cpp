#include <bits/stdc++.h>
using namespace std;
#define ll long long

void solve() {
                                            
    int n, k;
    cin>>n>>k;
    map<int,int>mpp;
    vector<int>a(n);
    for(int i=0; i < n; i++)cin>>a[i];
    vector<int>b(n);
    for(int i=0; i < n; i++){
        cin>>b[i];
        mpp[b[i]] ++;
    }

    for(int i =0; i < n ;i++){
        if(mpp.find(a[i]) != mpp.end()){
            mpp[a[i]] --;
            continue;
        }

    }



}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();

    return 0;
}