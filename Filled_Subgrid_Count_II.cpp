#include <bits/stdc++.h>
using namespace std;
#define ll long long

long long countHistogram(vector<int>& h) {
    int n = h.size();
    stack<int> st;
    vector<long long> dp(n);

    long long ans = 0;

    for (int i = 0; i < n; i++) {
        while (!st.empty() && h[st.top()] >= h[i])
            st.pop();

        if (st.empty())
            dp[i] = 1LL * h[i] * (i + 1);
        else {
            int p = st.top();
            dp[i] = dp[p] + 1LL * h[i] * (i - p);
        }

        ans += dp[i];
        st.push(i);
    }

    return ans;
}

int main() {
    int n, k;
    cin>>n>>k;
    
    vector<string>grid(n);
    for(auto &s:grid)cin>>s;
    vector<ll>ans(k);

    for(int c =0; c< k; c++){
        vector<int>height(n,0);
        for(int i =0; i< n; i++){
            for(int j =0; j< n;j++){
                if(grid[i][j] - 'A' == c){
                    height[j]++;
                }
                else height[j] = 0;
            }

            ans[c] += countHistogram(height);
        }
    }
    for(auto it:ans)cout<<it<<endl;
    
}