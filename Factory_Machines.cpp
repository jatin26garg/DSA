#include <bits/stdc++.h>
using namespace std;

bool ispossible(long long time, vector<long long>&a, long long target){

    long long cnt =0;

    for(int i =0; i< a.size(); i++){
        cnt += time/a[i];
        if(cnt >= target)return true;
    }
    return false;
}

int main() {
    long long n;
    cin >> n;
    long long k;cin>>k;
    
    vector<long long>times(n);
    for(int i =0; i<n; i++){
        cin>>times[i];
    }
    long long start =1 ;
    long long end = 1e18;
    long long ans = 1e18;
    while(start <= end){
        long long mid = start + (end - start)/2;

        if(ispossible(mid, times,k)){
            ans = mid;
            end = mid-1;
        }
        else start = mid+1;
    }
    cout<<ans;
}