#include<bits/stdc++.h>
using namespace std;


int prims(int V,vector<vector<int>> adj[]){
    // min heap
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;
    vector<int>vis(V,0);

    pq.push({0,0});

    int sum = 0;

    while(!pq.empty()){
        auto pr = pq.top();
        pq.pop();

        int wt = pr.first;
        int ver = pr.second;

        if(vis[ver]==1) continue;
        vis[ver] = 1;
        cout << wt << endl;
        sum += wt;

        for(const auto &a : adj[ver]){

            int adver = a[1];
            int adwt = a[2];

            if(vis[adver]==0){
                pq.push({adwt,adver});

            }
        }
    }
    return sum;
}


int main() {
    int V = 3;
    // array of vector<vector<int>>  where array indexes are nodes
    vector<vector<int>> adj[V];

    adj[0].push_back({0, 1, 5});
    adj[0].push_back({0, 2, 1});
    adj[1].push_back({1, 2, 3});
    //
    adj[1].push_back({1, 0, 5});
    adj[2].push_back({2, 0, 1});
    adj[2].push_back({2, 1, 3});

    int ans = prims(V,adj);
    cout << ans;
    return 0;
}
