#include <bits/stdc++.h>
using namespace std;



int main() {
    int n;
    cin >> n;
    priority_queue<pair<int,int>,vector<pair<int,int>>, greater<pair<int,int>>>pq;

     vector<array<int,3>> customers(n);


    for(int i=0;i<n;i++){
        cin >> customers[i][0] >> customers[i][1];
        customers[i][2] = i;
    }

    sort(customers.begin(), customers.end());

   
    vector<int>ans(n);

    int rooms = 0;

for(auto c : customers){

    int start = c[0];
    int end   = c[1];
    int idx   = c[2];

    if(!pq.empty() && pq.top().first < start){

        auto [en, room] = pq.top();
        pq.pop();

        ans[idx] = room;
        pq.push({end, room});
    }
    else{

        rooms++;

        ans[idx] = rooms;
        pq.push({end, rooms});
    }
}
    cout<<rooms<<endl;
    for(auto it:ans)cout<<it<<" ";
}