#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int MOD = 1e9 + 7;
long long total = 0;
const long long INV2 = 500000004;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n, k;
    cin >> n >> k;

    vector<long long> nums(n);
   

    for (int i = 0; i < n; i++) {
        cin>>nums[i];
    }

    vector<int>ans;
    int cnt = 0;
    map<int,int>mpp;

    for (int i = 0; i < n; i++) {
        mpp[nums[i]]++;
        if(mpp[nums[i]] == 1)cnt++;

        if(i >= k-1){
            ans.push_back(cnt);
            // cout<<cnt<<" count"<<endl;
            mpp[nums[i-k+1]]--;
            if(mpp[nums[i-k+1]] == 0)cnt--;
            
        }
    }

    for(auto it:ans)cout<<it<<" ";

}