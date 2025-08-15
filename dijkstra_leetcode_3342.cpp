#define PIP pair<int,pair<int,int>>
#define PII pair<int,int>
class Solution {
public:
    class Compare {
    public:
    bool operator()(PIP a, PIP b) {
        if (a.first > b.first) {
            return true;
        }
        return false;
    }
};
    vector<PII>moves =
    {
        {1,0},{-1,0},
        {0,1},{0,-1}
    };
    bool isValid(int i,int j,int n,int m)
    {
        return i>=0 && j>=0 && i<n && j<m;
    }
    int minTimeToReach(vector<vector<int>>& moveTime) {
        int n = moveTime.size();
        int m = moveTime[0].size();

        priority_queue<PIP, vector<PIP>, Compare> pq;
        unordered_set<int> visited;
        pq.push({0,{0,0}});

        while(!pq.empty()){
            PIP pr = pq.top();
            pq.pop();
            int t = pr.first;
            int idx = pr.second.first;
            int x = idx / m;
            int y = idx % m;
            int st = pr.second.second;

            if (x == n - 1 && y == m - 1) {
                return t;
            }
            if (visited.find(idx) != visited.end()) {
                continue;
            }
            st++;
            visited.insert(idx);

            for (PII move : moves) {
                int nx = x + move.first;
                int ny = y + move.second;
                idx = nx * m + ny;
                if (visited.find(idx) == visited.end() && isValid(nx, ny, n, m))
                 {
                    if(st%2==0){
                        int nt = max(t + 2, moveTime[nx][ny]+2);
                        pq.push({nt, {idx,st}});
                    }
                    else {
                        int nt = max(t + 1, moveTime[nx][ny]+1);
                        pq.push({nt, {idx,st}});
                    }

                }
            }
        }
        return -1;
    }
};
