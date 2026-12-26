    #include <bits/stdc++.h>
    using namespace std;
    #define ll long long
    const int MAX = 1e7;



    void solve() {


        int q;
        cin>>q;
        string s;
        cin>>s;
        string t;
        cin>>t;

        vector<int>indices;
        
        for(int i =0; i + t.length() <= s.length(); i++){
            bool flag = true;
            for(int j =0; j < t.length(); j++){
                if(s[i+j] != t[j] ){
                    flag = false;
                    break;
                }
            }
            if(flag)indices.push_back(i);
        }
        for(auto it:indices)cout<<it<<" ";
        // cout<<'\n';

        for(int i =0; i < q; i++){

            int l , r;
            cin>>l>>r;

            l--;
            r--;

            int idx = lower_bound(indices.begin() , indices.end() , l) - indices.begin();
            if(idx >= indices.size()){
                cout<<"No\n";
                continue;
            }
            if(indices[idx] >= l && indices[idx] + t.length() -1 <= r){
                cout<<"Yes\n";
            }
            else{
                cout<<"No\n";
            }

        }
    }

    int main() {
        ios::sync_with_stdio(false);
        cin.tie(nullptr);

        solve();
        return 0;
    }

    // .. my spped tret==tets.md filr /