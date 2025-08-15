// knapsack with dp

#include<bits/stdc++.h>
#define ll long long
#define Vll vector<ll>
using namespace std;
ll dp[105][100005];
Vll wt(105);
Vll val(105);

ll solve(ll idx,ll W_left){
    if(W_left == 0) return 0;
    if(idx < 0) return 0;
    if(dp[idx][W_left] != -1) return dp[idx][W_left];
    // without including weight
    ll ans = 0;
    ans = solve(idx-1,W_left);

    // including
    if(W_left - wt[idx] >= 0){
        ans = max(ans, solve(idx-1, W_left - wt[idx])+ val[idx]);
    }
    return dp[idx][W_left] = ans;
}

int main(){
    memset(dp,-1,sizeof(dp));
    ll n,w;
    cin >> n >> w;
    for(ll i=0;i<n;i++){
        cin >> wt[i] >> val[i];
    }
    ll ans = solve(n-1,w);
    cout << ans;
}

