#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    stack<int>st;

    vector<long long>nums(n);
    for(int i =0; i< n;i++)cin>>nums[i];

    vector<long long>pse(n);

    for(int i =0; i< n; i++){
        while(!st.empty() && nums[st.top()] >= nums[i]){
            st.pop();
        }
        pse[i] = st.empty()?-1:st.top();
        st.push(i);
    }
    for(auto it:pse)cout<<it+1<<" ";
}