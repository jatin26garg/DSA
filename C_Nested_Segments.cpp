#include <bits/stdc++.h>
using namespace std;

#define ll long long
bool comp(pair<pair<int,int>,int>& a,pair<pair<int,int>,int>& b ){

    if(a.first.first > b.first.first){
        return false;
    }
    else if(a.first.first < b.first.first){
        return true;
    }
    else if(a.first.first == b.first.first){
        if(a.first.second > b.first.second)return true;
        else return false;
    }
}
int main() {
    int n;
    cin>>n;
    vector<pair<pair<int,int>,int>>nums(n);
    for(int i =0; i< n; i++){
        cin>>nums[i].first.first>>nums[i].first.second;
        nums[i].second = i;
    }

    sort(nums.begin(), nums.end(),comp);

    int mx = nums[0].first.second;
    int idx1 = nums[0].second;
    int idx2 = -1;
    bool flag = false;

    for(int i =1 ;i < n;i++){
        if(nums[i].first.second <= mx){
            flag = true;
            idx2 = nums[i].second;
            break;
        }
        else{
            mx = nums[i].first.second;
            idx1 = nums[i].second;
        }
    }
    if(!flag){
        cout<<"-1"<<" "<<"-1";
        return 0;
    }
    else{
        cout<<idx2+1<<" "<<idx1+1<<endl;
    }
}