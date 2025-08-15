#include<bits/stdc++.h>
using namespace std;
const int INF = 1e3+10;
const int sz=10;

vector<pair<int,int>> gr[sz];
vector<int>ans(sz,INF);

void dijkstra(int src){
    //min heap
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;
    vector<bool>visited(sz,false);


    ans[src] = 0;
    pq.push({0,src});

    while(!pq.empty()){

        auto pr = pq.top();
        pq.pop();

        int node = pr.second;
        int wt = pr.first;


        if(visited[node]) continue;
        // when pop final visited true
        visited[node] = true;

        for(auto ch : gr[node]){

            int v = ch.second;
            int v_wt = ch.first;

            if(ans[node] + v_wt < ans[v]){
                ans[v] = ans[node] + v_wt;
                pq.push({ans[v],v});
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
        //gr[y].push_back({x,wt});  // if graph is undirected then this is valid

    }
    dijkstra(0);
    for(int i=0;i<sz;i++){
            if(ans[i]==INF) cout << "INF"<< " ";
            else cout << ans[i] << " ";
        }

}

