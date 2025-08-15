#include<bits/stdc++.h>
using namespace std;
const int N = 100;
vector<int>tree[N];
int depth[N],height[N];

/** There are four parts of complete DFS code **/

void dfs(int vertex,int parent){    // parent =0;
    //

    for(int child : tree[vertex]){
        //
        if(child == parent) continue;
        depth[child] = depth[vertex] + 1;

        dfs(child,vertex);

        height[vertex] = max(height[vertex] , height[child]+1);

        //
    }
    //

}

int main () {
    int n;  // vertices
    cin >> n;
    for(int i=0;i<n-1;i++){   // n-1 edges
        int v1,v2;
        cin >> v1 >> v2;
        tree[v1].push_back(v2);
        tree[v2].push_back(v1);
    }
    dfs(1,0); // we don't have parent of 1 so we pass 0 ... we can provide default val parent = 0 in function

    for(int i=1;i<=n;i++){
        cout << depth[i] << " "<<height[i] << endl;
    }
    return 0;
}
// O(V+E) time complexity
