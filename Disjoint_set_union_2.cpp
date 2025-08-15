#include<bits/stdc++.h>
using namespace std;

/** BY RANK **/
class DisjointSet {
    vector<int> Rank,parent;
public :
    // constructor
    DisjointSet(int n){
        Rank.resize(n+1,0);
        parent.resize(n+1);
        for(int i=0;i<=n;i++){
            parent[i] = i;
        }
    }

    // path compression
    int findUpr(int v){
        if(v == parent[v]) return v;
        return parent[v] = findUpr(parent[v]);
    }

    void unionByRank(int u,int v){
        int pr_u = findUpr(u);
        int pr_v = findUpr(v);

        if(pr_u == pr_v) return;

        if(Rank[pr_u] < Rank[pr_v]){
            parent[pr_u] = pr_v;
        }
        else if(Rank[pr_u] > Rank[pr_v]){
            parent[pr_v] = pr_u;
        }
        // in case both are eqaul rank
        else {
             parent[pr_v] = pr_u;
             Rank[pr_u]++;
        }
    }
};

int main() {
    int n;
    cout << "No. of nodes : ";
    cin >> n;
    DisjointSet ds(n);
    ds.unionByRank()

}
