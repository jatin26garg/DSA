#include <bits/stdc++.h>
using namespace std;
#define ll long long
vector<int>nums;

bool check(int x ,int k){
    int n= nums.size();
    for(int i =0; i <n ;i++){
        ll op  = 0;
     
        for(int j =i , y = x; j< n; j++, y--){
            if(y <= nums[j])break;

            if(j == n-1)op += (int)1e9;
            else
            op += (y - nums[j]);
        }
        if(op <= k)return true;
    }
    return false;
}
int main() {

    int t;
    cin>>t;
    while(t--){
        int n,k; 
        cin>>n>>k;
        nums.resize(n);
        for(int i =0; i< n;i++)cin>>nums[i];
        int start = *max_element(nums.begin(), nums.end());
        int end = start + k;
        int ans = start;

        while(start <= end){
            int mid = (start + end)/2;
            if(check(mid, k)){
                ans = mid;
                start = mid +1;
            }
            else end = mid -1;
        }
        cout<<ans<<endl;

    }
}