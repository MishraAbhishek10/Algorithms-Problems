
#define PII pair<int,int>

class Solution {
public:
    class Compare {
public:
    bool operator()(PII below, PII above) {
        if (below.first > above.first) {
            return true;
        }
        //return below.first > above.first;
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

        priority_queue<PII, vector<PII>, Compare> pq;
        unordered_set<int> visited;

        pq.push({0, 0});

        while (!pq.empty()) {
            PII pr = pq.top();
            pq.pop();
            int t = pr.first;
            int idx = pr.second;
            int x = idx / m;
            int y = idx % m;


            if (x == n - 1 && y == m - 1) {
                return t;
            }


            if (visited.find(idx) != visited.end()) {
                continue;
            }
            visited.insert(idx);


            for (PII move : moves) {
                int nx = x + move.first;
                int ny = y + move.second;
                idx = nx * m + ny;
                if (visited.find(idx) == visited.end() && isValid(nx, ny, n, m))
                 {
                    int nt = max(t + 1, moveTime[nx][ny]+1);
                    pq.push({nt, idx});
                }
            }
        }
        return -1;
    }
};
