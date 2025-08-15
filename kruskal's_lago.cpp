#include<bits/stdc++.h>
using namespace std;
const int N = 1e5+10;
int parent[N],sz[N];

void make(int v){
    parent[v] = v;
    sz[v] = 1;
}

int Find(int v){
    if(v==parent[v]) return v;
    else return parent[v] = Find(parent[v]); // path compression is already made here by assigning parent
}

void Union(int a,int b){
    a = Find(a);
    b = Find(b);

    if(a !=  b){
        if(sz[a] < sz[b]){
            swap(a,b);
        }
        parent[b] = a;
        sz[a] += sz[b];
    }
}
// we are using DSU to avoid the looping condition
int main(){
    int n,m;
    cin >> n >> m; // nodes & edges

    /**Now we need to make a vector of edges and wt and sort it according to their weights**/
    vector<pair<int,pair<int,int>>> edges; // <wt,<u,v>>
    for(int i=0;i<m;i++){
        int u,v,wt;
        cin >> u >> v >> wt;
        edges.push_back({wt,{u,v}});
    }
    sort(edges.begin(),edges.end());
    // now we will check for every edge
    for(int i=1;i<=n;i++){
        make(i);
    }

    int total_wt = 0;
    for(auto &edge : edges){
        int wt = edge.first;
        int u = edge.second.first;
        int v = edge.second.second;
        if(Find(u) == Find(v)) continue;
        Union(u,v);
        total_wt += wt;
        cout << u << " " << v <<endl;
    }
    cout << total_wt << endl;
    return 0;
}

