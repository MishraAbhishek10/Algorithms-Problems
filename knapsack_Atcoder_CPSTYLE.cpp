#pragma GCC optimize("Ofast")
#pragma GCC optimize("unroll-loops")
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define all(s) s.begin(), s.end()
//-------------------------------------------------------END----------
int n,w;
int wt[105],val[105];
ll dp[105][100005];
ll rec(int level,int left){
    //base case

    if(level==n) return 0;

    //cache check

    if(dp[level][left]!=-1) return dp[level][left];

    //compute

    ll ans=0;
    ans=max(ans,rec(level+1,left));
    if(left-wt[level]>=0) ans=max(ans,val[level]+rec(level+1,left-wt[level]));

    //save and return
    return dp[level][left]=ans;

}
void solve(){
    cin>>n>>w;
    for(int i=0;i<n;i++) cin>>wt[i]>>val[i];
    memset(dp,-1,sizeof(dp));
    cout<<rec(0,w)<<endl;
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int test=1;
   // cin>>test;
    while(test--){
        solve();
    }
}
