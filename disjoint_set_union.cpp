#include<bits/stdc++.h>
using namespace std;

/**BY SIZE**/
const int N = 1e5+10;
int parent[N],sz[N];
void make(int v){
    parent[v] = v;
    sz[v] = 1;
}

int Find(int v){
    if(v==parent[v]) return v;
    // Path compression
    //return Find(parent[v);
    return parent[v] = Find(parent[v]);
}

void Union(int a,int b){
    a = Find(a);
    b = Find(b);
    //if(a==b) return;
    if(a!=b){
        // by this swapping we are ensuring that always lower rank get attached to the higher
        if(sz[a] < sz[b])
            swap(a,b);
        parent[b] = a;
        sz[a] += sz[b];
    }
}
int main(){
    int n,k;
    cin >> n >> k;
    for(int i=1;i<=n;i++){
        make(i);
    }
    while(k--){
        int u,v;
        cin >> u >> v; // 1<= u,v <= n
        Union(u,v);
    }
    // now if we need to find connected components
    int con_ct = 0;
    for(int i=1;i<=n;i++){
        if(Find(i)==i) con_ct++;
    }
    cout << con_ct;
    return 0;
}
