#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int MOD = 1e9 + 7;
long long total = 0;
const long long INV2 = 500000004;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m, k;
    cin>>n>>m>>k;

    vector<int>a(n);
    vector<int>b(m);

    for(int i =0; i< n; i++)cin>>a[i];
    for(int i =0; i< m; i++)cin>>b[i];

    sort(a.begin(), a.end());
    sort(b.begin(), b.end());

    int i =0, j= 0;
    int ans = 0;

    while( i< n && j < m){
        int l = b[j] - k;
        int r = b[j] + k;

        if(a[i] >= l && a[i] <= r){
            ans++;
            i++;
            j++;
        }
        else if(a[i] < l)i++;
        else if(a[i] > r)j++;
    }

    cout<<ans;


}