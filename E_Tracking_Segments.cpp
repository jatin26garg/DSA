#include <bits/stdc++.h>
using namespace std;
#define ll long long
vector<pair<int,int>>boundries;
vector<int>changes;
int n, m;
bool check(int mid){
    vector<int>nums(n,0);
    vector<int>pre(n,0);
    for(int i =0; i<= mid; i++){
        nums[changes[i]] =1;
    }
    for(int i =0; i <n; i++){
        if(i==0)pre[i] = nums[i];
        else
        pre[i] = pre[i-1] + nums[i] ;
    }

    for(int i =0; i <m;i++){
        int l = boundries[i].first;
        int r = boundries[i].second;
        int len = r-l+1;
        int cntr = pre[r];
        int cntl = 0;
        if(l > 0)cntl = pre[l-1];
        int cnt1 = cntr - cntl;
        if(cnt1 > (len - cnt1))return true;

    }
    return false;
}
int main() {

    int t;
    cin>>t;
    while(t--){
        
        cin>>n>>m;
        boundries.resize(m);
        for(int i =0;i<m; i++){
            int l , r;
            cin>>l>>r;
            l--;r--;
            boundries[i].first = l;boundries[i].second = r;
        }
        int q;cin>>q;
        changes.resize(q);
        for(int i =0; i <q;i++){
            int x;
            cin>>x;x--;
            changes[i] = x;
        }
        int start = 0;
        int end = q-1;
        int ans = -1;
        while(start <= end){
            int mid = start + (end - start)/2;

            if(check(mid)){
                ans = mid;
                end = mid-1;
            }
            else start = mid+1;
        }
        if(ans == -1){
            cout<<ans<<endl;
            continue;
        }
        cout<<ans + 1<<endl;
       

    }
}