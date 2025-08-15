#include<bits/stdc++.h>
using namespace std;
const int N = 100;
vector<int>g[N];
bool vis[N];

/** There are four parts of complete DFS code **/

void dfs(int vertex){
    /** Take action on the vertex after entering the vertex **/
    //if(vis[vertex]) return;  // if we use here there is no need of  : if(vis[child) continue;
    cout << vertex << endl;
    vis[vertex] = true;

    for(int child : g[vertex]){
    /**Take action on child before entering the child node **/
        cout << "pr " << vertex << " " << "child " << child << endl;
        if(vis[child]) continue;

        dfs(child);

        /** Take action on child after exiting child node **/
    }
    /** Take action on vertex before exiting the vertex **/

}

int main () {
    int n,m;
    cin >> n >> m;
    for(int i=0;i<m;i++){
        int v1,v2;
        cin >> v1 >> v2;
        g[v1].push_back(v2);
        g[v2].push_back(v1);
    }
    dfs(1);
}
// O(V+E) time complexity
// Same dfs can be used in tree also but we will not use this bcz we don't have loops in tree
