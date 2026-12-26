#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define int long long
#define inf INT_MAX
int MOD = 998244353;
const int N = 2e5+1;
int SPF[N];
void pr(string s){
    cout<<s<<endl;
}



void spf(){
    for(int  i = 2; i < N; i++){
        if(SPF[i] == 0) SPF[i] = i;
        for(int j = i*2; j < N; j += i){
            if(SPF[j] == 0){
                SPF[j] = i;
            }
        }
    }
}


/* Submission by :- jatin26garg_ IN */


void solve() {

    int n;
    cin>>n;
    vector<int>arr(n);
    for(int i =0;i < n; i++)cin>>arr[i];

    
}

int32_t main() {
    // spf();

    
    int t; cin >> t;
    // int t = 1;

    while(t--) solve();

}