#include <bits/stdc++.h>
using namespace std;

bool isPossible(int target, vector<vector<int>>&nums){
    int c = 0;
    int n= nums.size();
    for (int i = 0; i < n; i++) {
            if (nums[i][1] >= c && nums[i][0] >= target - c - 1) {
                    c++;
            }
    }
	return c >= target; 

}
int main() {
		ios::sync_with_stdio(false);
		cin.tie(nullptr);

		int tc;
		cin >> tc;
		while (tc--) {
				int n;
				cin >> n;

                vector<vector<int>>nums(n,vector<int>(2,0));

                for(int i =0; i< n; i++){
                    cin>>nums[i][0];
                    cin>>nums[i][1];
                }

                int left =1;
                int right = n;  
                int ans =1;
                while(left <= right){
                    int mid = left + (right - left)/2;

                    if(isPossible(mid, nums)){
                        ans =mid;
                        left = mid+1;
                    }
                    else right = mid-1;
                }
                cout<<ans<<endl;

		}
		return 0;
}
