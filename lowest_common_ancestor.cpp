// O(N) algo
#include<bits/stdc++.h>
using namespace std;
const int N = 1e5+10;
vector<int> tree[N];
int par[N];

void dfs(int v,int p=-1){

    for(int child : tree[v]){
        par[v] = p;
        if(child == p) continue;
        dfs(child,v);
    }
}
vector<int> path(int v){
    vector<int>ans;
    while(v != -1){
        ans.push_back(v);
        v = par[v];
    }
    reverse(ans.begin(),ans.end());
    return ans;
}

int main(){
    int n;
    cout << "Enter Number of nodes : ";
    cin >> n;
    for(int i=0;i<n-1;i++){
        int x,y;
        cin >> x >> y;
        tree[x].push_back(y);
        tree[y].push_back(x);
    }
    dfs(1);
    cout << "enter two nodes you want to find LCA : ";
    int x,y;
    cin >> x >> y;
    vector<int> path_x = path(x);
    vector<int> path_y = path(y);
    int mn_ln = min(path_x.size(),path_y.size());
    int lca = -1;
    for(int i=0;i<mn_ln;i++){
        if(path_x[i] == path_y[i]) lca = path_x[i];
        else break;
    }
    cout <<"Lowest Common Ancestor : " << lca;
    return 0;
}
// one more method is there
