#include <bits/stdc++.h>
using namespace std;
int MOD =1e9 + 7;

long long f(string& s, int idx2, vector<string>&dic,vector<long long>&dp){

    if(idx2 == s.length())return 1;
    if(dp[idx2] != -1)return dp[idx2];
    long long ans = 0;

    for(int i =0; i <dic.size(); i++){
        string temp = dic[i];
        if(idx2 + temp.length() > s.length())continue;
        if (s.compare(idx2, temp.length(), temp) == 0){

            ans = (ans +f(s,idx2+temp.size(), dic, dp))%MOD;
        }
    }

    return dp[idx2] = ans;

}
void solve(){
    string s;
    cin>>s;
    int k ;
    cin>>k;
    vector<string>dic(k);
    vector<long long>dp(s.length()+1,-1);
    for(int i =0; i<k; i++)cin>>dic[i];

    cout<< f(s, 0,dic,dp )%MOD;
}
int main() {
    
    solve();

}