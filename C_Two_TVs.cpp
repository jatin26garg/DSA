#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    int n;cin>>n;
    vector<pair<int,int>>nums(n);
    for(int i = 0; i< n; i++){
        cin>>nums[i].first>>nums[i].second;
    }
    sort(nums.begin(), nums.end());
    int prev1 = nums[0].second;
    int prev2 = INT_MIN;
    bool flag = true;
    
    for(int i =1; i< n;i++){
        if(nums[i].first > prev1){
            prev1 = nums[i].second;
        }
        else if(nums[i].first > prev2){
            prev2 = nums[i].second;
        }
        else{
            flag = false;
            break;
        }
    }
    if(flag)cout<<"YES"<<endl;
    else cout<<"NO"<<endl;
}