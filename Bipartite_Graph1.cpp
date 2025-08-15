/** Linear graph with no cycle are Bipartite && cyclic graph with Even cycle length are Bipartite **/
#include<bits/stdc++.h>
using namespace std;

class solution {
public :
    bool isBipartite(int v,vector<vector<int>>& adj){
        queue<int>q;
        q.push(0);
        vector<int>color(v,-1);
        color[0] = 0;

        while(!q.empty()){
            int node = q.front();
            q.pop();

            for(int it : adj[node]){
                 // if not colored yet , give it opposite color
                if(color[it] == -1){
                    color[it] = 1-color[node];  // color[it] = !color[node];
                    q.push(it);
                }

                // if have same color ==> already colored
                else if(color[node] == color[it]){
                    return false;
                }
            }
        }
        return true;
    }
};

int main() {
    solution sol;
    int V=4;
    vector<vector<int>> edges = {
        {0, 1},
        {1, 2},
        {2, 3},
        {3, 0}
    };

    vector<vector<int>> adj(V);

    for (auto &edge : edges) {
        int u = edge[0];
        int v = edge[1];
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    if(sol.isBipartite(V,adj)) cout << true;
    else cout << false;
    return 0;
}
