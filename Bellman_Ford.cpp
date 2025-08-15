#include<bits/stdc++.h>
using namespace std;

vector<int> bellman(int V,vector<vector<int>>& edges,int src){
    vector<int>dist(V,1e8);
    dist[src] = 0;

    // V-1 iterations to find shortest distance
    for(int i=0;i<V-1;i++){
        for(auto a : edges){
            int u = a[0];
            int v = a[1];
            int wt = a[2];

            if(dist[u] != 1e8 && dist[u] + wt < dist[v]){
                dist[v] = dist[u] + wt;
            }
        }
    }

    // Vth iteration to check negative cycle (if -ve cycle present relaxation will be possible )
    for(auto a : edges){
        int u = a[0];
        int v = a[1];
        int wt = a[2];

        if(dist[u] != 1e8 && dist[u] + wt < dist[v]){
            return {-1};
        }
    }
    return dist;
}

int main(){
    int V = 5;
    vector<vector<int>> adj =  {{1, 3, 2}, {4, 3, -1}, {2, 4, 1}, {1, 2, 1}, {0, 1, 5}};
    int src = 0;
    vector<int> ans = bellman(V,adj,0);

    for(int i=0;i<V;i++){
        cout << i << " ";
    }
    cout << endl;
    for(int a : ans){
        cout << a << " ";
    }
    return 0;

}
