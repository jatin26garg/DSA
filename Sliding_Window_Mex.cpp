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
    int mex = 0;
    set<int>not_seen;
    for(int i =0; i<=k; i++)not_seen.insert(i);

    int j =0;

    for(int i=0; i< n; i++){
        freq[nums[i]]++;
        if(freq[nums[i]] == 1)not_seen.erase(nums[i]);

        if(i - j + 1 <k)continue;
        else{
            cout<< *begin(not_seen)<< " ";

            if(freq[nums[j]] == 1){
                freq.erase(nums[j]);
                not_seen.insert(nums[j]);
            }
            else freq[nums[j]]--;
            j++;
        }
    }


}