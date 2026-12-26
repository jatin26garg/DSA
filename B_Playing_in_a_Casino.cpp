#include <bits/stdc++.h>
using namespace std;

#define int long long


int32_t main() {
		ios::sync_with_stdio(false);
		cin.tie(nullptr);
		cout.tie(nullptr);

        int t;cin>>t;
        while(t--){
            int n, m;
            cin>>n>>m;
            
            vector<vector<int>>num(n, vector<int>(m));
            for(int i =0; i< n; i++){
                for(int j =0; j< m; j++){
                    cin>>num[i][j];
                }
            }
            int ans = 0;
            for(int i =0; i <m; i++){
                vector<int>col(n);
                for(int j =0; j <n; j++)col[j]=num[j][i];

                sort(col.begin(), col.end());

                int presum = 0;

                for(int i =0; i< n; i++){
                    ans += 1LL*col[i]*i - presum;
                    presum += col[i];
                }
            }

            cout<<ans<<endl;
        }
}
