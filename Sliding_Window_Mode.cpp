#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int MOD = 1e9 + 7;
long long total = 0;
const long long INV2 = 500000004;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n, k;
    cin >> n >> k;

    vector<long long> nums(n);
   

    for (int i = 0; i < n; i++) {
        cin>>nums[i];
    }
    vector<int>ans;

    map<int,int>freq;
    priority_queue<pair<int,int>>pq;

    for(int i =0; i<n; i++){

        freq[nums[i]]++;
        pq.push({freq[nums[i]], -nums[i]});

        if(i >= k){
            int out = nums[i-k];
            freq[out]--;
            pq.push({freq[out], -out});
        }

        while(!pq.empty()){
            auto [f, val] = pq.top();
            int v = -val;
            if(freq[v] == f && f > 0)break;
            pq.pop();
        }

        if(i >= k-1)ans.push_back(-pq.top().second);
    }

    for (int x : ans)
        cout << x << " ";


}