// counting connected components in a graph

#include<bits/stdc++.h>
using namespace std;
const int N = 1e3+10;
vector<int>g[N];
bool vis[N];


bool dfs(int vertex,int par){
    bool isLoopExists = false;
    vis[vertex] = true;
    for(int child : g[vertex]){
        if(vis[child] && child == par) continue;
        if(vis[child]) return true;
        //
        isLoopExists |=  dfs(child,vertex);
    }
    return isLoopExists;
}

int main(){
    int n,e;
    cin >> n >> e;
    for(int i=0;i<e;i++){
        int a,b;
        cin >> a >> b;
        g[a].push_back(b);
        g[b].push_back(a);
    }
    bool isLoopExists = false;
    for(int i=1;i<=n;i++){
        if(vis[i]) continue;
        if(dfs(i,0)){
            isLoopExists = true;
            break;
        }
    }
    cout << isLoopExists; // print 1 if loop exists
    return 0;
}
