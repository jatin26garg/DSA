#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    int n, k1,k2;
    cin>>n>>k1>>k2;
    int op = k1 + k2;
    vector<int>a(n);
    for(int i =0 ;i <n; i++)cin>>a[i];
    vector<int>b(n);
    for(int i= 0; i< n;i++)cin>>b[i];

    multiset<int, greater<int>>st;

    for(int i =0;i<n;i++){
        st.insert(abs(a[i] - b[i]));
    }
    while(op--){
        int it = *st.begin();
        st.erase(st.begin());
        if(it > 0)
        it--;
        else it = 1;
        st.insert(it);
    }
    long long ans = 0;

    while(!st.empty()){
        int it = *st.begin();
        st.erase(st.begin());

        ans += 1LL*it*it;
    }
    cout<<ans<<endl;
}