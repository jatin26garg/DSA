#include <bits/stdc++.h>
using namespace std;
#define vi vector<int>
#define ll long long
#define len size(int)

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vi a(n);
    

    multiset<int>towers;

    for(int i=0; i<n ;i++){
        int x;cin>>x;
        auto it = towers.upper_bound(x);

        if(it == towers.end())towers.insert(x);
        else{
            towers.erase(it);
            towers.insert(x);
        }
    }
    cout<<towers.size();

}