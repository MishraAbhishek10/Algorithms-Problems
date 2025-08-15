#include<bits/stdc++.h>
using namespace std;

// Memoization
// TC O(n*m)
// SC O(n*m) + O(n+m)

int solve(string& str1 , int idx1 , string& str2 , int idx2,vector<vector<int>>& dp ){
        if(idx1 < 0 || idx2 < 0 ) return 0;
        if(dp[idx1][idx2] != -1) return dp[idx1][idx2];

        if(str1[idx1] == str2[idx2]){

            return dp[idx1][idx2] = 1 + solve(str1, idx1 - 1 , str2 , idx2 - 1,dp);
        }
        return dp[idx1][idx2] = 0 + max(solve(str1,idx1,str2,idx2-1,dp), solve(str1,idx1-1,str2,idx2,dp));
    }
int LCS(string text1, string text2) {
    int n = text1.size();
    int m = text2.size();
    vector<vector<int>> dp(n,vector<int>(m,-1));
    return  solve(text1,n-1,text2,m-1,dp);
}

int main(){
    string a , b;
    cout << "Enter 2 strings : ";
    cin >> a >> b;
    int ans = LCS(a,b);
    cout << "Longest Common Subsequence length = " << ans << endl;
    return 0;

}

