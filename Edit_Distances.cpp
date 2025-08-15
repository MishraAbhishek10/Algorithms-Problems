#include<bits/stdc++.h>
using namespace std;


int solve(int i,int j,string& s,string& t,vector<vector<int>>& dp){
    if(i<0) return j+1;
    if(j<0) return i+1;

    if(dp[i][j] != -1){
        return dp[i][j];
    }


    if(s[i]==t[j]){
        return 0 + solve(i-1,j-1,s,t,dp);
    }
                      /**   insert               delete                 Replace       **/
    int ans = 1 + min({ solve(i,j-1,s,t,dp), solve(i-1,j,s,t,dp), solve(i-1,j-1,s,t,dp)});
    return dp[i][j] = ans;
}
int minEdits(string& s,string& t){
    int n = s.size();
    int m = t.size();
    vector<vector<int>>dp(n,vector<int>(m,-1));
    return solve(n-1,m-1,s,t,dp);
}

int main(){
    string s1,s2;
    cin >> s1 >> s2;
    int n = 0;
    in=t m =0;
    int ans = minEdits(s1,s2);
    cout << ans;
    return 0;
}
