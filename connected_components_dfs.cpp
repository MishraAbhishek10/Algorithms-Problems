// counting connected components in a graph

#include<bits/stdc++.h>
using namespace std;
const int N = 1e3+10;
vector<int>g[N];
bool vis[N];

vector<vector<int>>cc; // to store connected components
vector<int>curr_cc; // current connected components

void dfs(int vertex){
    vis[vertex] = true;
    curr_cc.push_back(vertex);
    for(int child : g[vertex]){
        if(vis[child]) continue;
        //
        dfs(child);
    }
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
    int cnt = 0; // to count connected components
    for(int i=1;i<=n;i++){
        if(vis[i]) continue;
        curr_cc.clear();
        dfs(i);
        cc.push_back(curr_cc);
        cnt++;
    }
    cout <<"connected component : "<< cnt << endl;
    cout << "Connected component : " << cc.size() << endl;
    for(auto cc_c : cc){
        for(auto vertex : cc_c){
            cout << vertex << " ";
        }
        cout << endl;
    }


    return 0;
}
