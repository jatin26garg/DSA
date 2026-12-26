#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
using namespace std;
#define ll long long
// Orderedset (order_of_key, find_by_order)
#define Oset tree<int, null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update>
int MOD = 1e9+7;


int main(){
    ll t;
    cin>>t;
    while(t--){
        int a, b, c,d;
        cin>>a>>b>>c>>d;

        int x,y,x1,y1,x2,y2;
        cin>>x>>y>>x1>>y1>>x2>>y2;

        int nx = x - a  + b;
        int ny = y - c + d;

        if(nx > x2 || nx < x1 || ny > y2 || ny < y1 || (x1 == x2 && (a+b>0) || (y1 == y2 && (c+d > 0)))){
            cout<<"NO"<<endl;
        }
        else cout<<"YES"<<endl;
    }
}