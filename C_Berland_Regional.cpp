#include <bits/stdc++.h>
using namespace std;
#define ll long long

void helper(vector<vector<ll>>&skills,vector<ll>&ans, int n){

    for(int i=1 ;i <= n; i++){
        if(skills[i].size() == 0)continue;
        for(int j = skills[i].size() -2; j >= 0; j--){
            skills[i][j]  += skills[i][j+1];
        }
    }

    for(int i =1; i <= n; i++){
        if(skills[i].size() == 0)continue;
        for(int k =1; k <= skills[i].size() ;k++){
            int take = skills[i].size() - skills[i].size() % k;
            if(take == 0 ) ans[k] += skills[i][0];
            else ans[k] += (skills[i][0] - skills[i][take]); 

        }
    }
}
void solve(){
        int n ;
        cin>>n;
        vector<ll>u(n+1,0);
        
        for(int i =0; i< n;i++)cin>>u[i];
        vector<vector<ll>>skills(n+1);
        for(int i =0; i< n; i++){
            ll x;
            cin>>x;
            skills[u[i]].push_back(x);
        }

        vector<ll>ans(n+1);
        for (auto &v : skills) {
			sort(v.rbegin(), v.rend()); 
		}

        helper(skills, ans, n);
        
        for(int k = 1; k <= n; k++)
        cout << ans[k] << " ";
        cout << '\n';

    }

int main(){
int t;
cin>>t;
while(t--)solve();
}