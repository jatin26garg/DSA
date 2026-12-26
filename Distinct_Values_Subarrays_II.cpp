#include <bits/stdc++.h>
using namespace std;
#define l long long
    l helper(vector<l>& nums, l goal){
        if(goal <0 ) return 0;
        int right =0;
        int left =0;
        l count =0;
        map<l,int>mpp;
        while(right < nums.size()){
            mpp[nums[right]]++;
            while(mpp.size()>goal){
                mpp[nums[left]]--;
                if( mpp[nums[left]]==0) mpp.erase( nums[left]);
                left++;
            }
            count += (right-left+1);
            right++;

        }
        return count;
    }
    l subarraysWithKDistinct(vector<l>& nums, l k) {
        return(helper(nums,k));
    }

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    l n, k;
    cin>>n>>k;
    vector<l>nums(n);
    for(int i =0; i<n; i++)cin>>nums[i];
    cout<<subarraysWithKDistinct(nums,k) ;
    
}