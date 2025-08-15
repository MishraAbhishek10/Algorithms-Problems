#define VVI vector<vector<int>>
#define VI vector<int>
#define PI pair<int,int>

class Solution {
public:
    // custom comparator
    class Compare{
        public:
            bool operator() (VI a , VI b){
                return a[0]-b[0] > 0 ? a[0]-b[0] : (a[0]-b[0] == 0 ? a[1]-b[1] : a[0]-b[0] > 0);
            }
    };
    int minCost(int maxTime, vector<vector<int>>& edges, vector<int>& passingFees) {
        //3D array adjacency list
        VVI adj(1001);

        VI cost(1001,INT_MAX);
        VI time(1001,INT_MAX);

        int n = passingFees.size();

        for(int i=0;i< edges.size();i++){
            int x = edges[i][0];
            int y = edges[i][1];
            int t = edges[i][2];

            // bi-derectional edge
            adj[x].push_back({y,t,passingFees[y]});
            adj[y].push_back({x,t,passingFees[x]});
        }

        //Dijkstra Algo
        priority_queue<VI,VVI,Compare> pq;
        // {cost,time,vertex}
        pq.push({passingFees[0],0,0});

        while(!pq.empty()){
            VI pr = pq.top();
            pq.pop();
            int c = pr[0];
            int t = pr[1];
            int ver = pr[2];

            for(int i=0;i<adj[ver].size();i++){
               // check valid vertex to proceed
                if(t + adj[ver][i][1] <= maxTime){

                     // cost(fee) compare first(minimize)
                    if (cost[adj[ver][i][0]] > c + adj[ver][i][2]) {

                        cost[adj[ver][i][0]] = c + adj[ver][i][2];
                        time[adj[ver][i][0]] = t + adj[ver][i][1];

                        pq.push({cost[adj[ver][i][0]], time[adj[ver][i][0]], adj[ver][i][0]});
                    }
                    // time comapre
                    else if (time[adj[ver][i][0]] > t + adj[ver][i][1]) {
                        time[adj[ver][i][0]] = t + adj[ver][i][1];
                        pq.push({c + adj[ver][i][2], time[adj[ver][i][0]], adj[ver][i][0]});
                    }
                }
            }
        }
        if(cost[n-1]==INT_MAX) return -1;
        return cost[n-1];
    }
};
