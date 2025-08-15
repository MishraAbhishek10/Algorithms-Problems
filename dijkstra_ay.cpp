#include<bits/stdc++.h>
using namespace std;
const int INF = 1e3+10;
const int sz=10;

vector<pair<int,int>> gr[sz];
vector<int>ans(sz,INF);

void dijkstra(int src){
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
    ans[src]=0;
    pq.push({0,src});

    while(!pq.empty()){
        pair<int,int> pr=pq.top();
        int wt=pr.first;
        int node =pr.second;
        pq.pop();

        for(auto it : gr[node]){
            int ad_wt = it.first;
            int ad_ver = it.second;

            if(ans[node] + ad_wt < ans[ad_ver]){
                ans[ad_ver] = ans[node] + ad_wt;
                pq.push({ans[ad_ver],ad_ver});
            }
        }
    }
}



int main(){
    int n,m;
    cin >> n >> m; // vertex and edges
    for(int i=0;i<m;i++){
        int x,y,wt;
        cin >> x >> y >> wt;
        gr[x].push_back({wt,y});
        gr[y].push_back({x,wt});  // if graph is undirected then this is valid

    }
    dijkstra(0);
    for(int i=0;i<sz;i++){
            if(ans[i]==INF) cout << "INF"<< " ";
            else cout << ans[i] << " ";
        }

}

