#include<bits/stdc++.h>
using namespace std;

int LCS(string& text1, string& text2) {
        int n = text1.size();
        int m = text2.size();
        vector<vector<int>> dp(n+1,vector<int>(m+1,-1));
         // tabulation
         // O(n*m)
         // O(n*m)
        for(int i=0;i<=n;i++) dp[i][0] = 0;
        for(int j=0;j<=m;j++) dp[0][j] = 0;
        // tabulate
        for(int i=1;i<=n;i++){
            for(int j=1;j<=m;j++){
                if(text1[i-1] == text2[j-1]) dp[i][j] = 1 + dp[i-1][j-1];
                else dp[i][j] = max(dp[i-1][j] , dp[i][j-1]);
            }
        }
    return  dp[n][m];
}

int main(){
    string a , b;
    cout << "Enter 2 strings : ";
    cin >> a >> b;
    int ans = LCS(a,b);
    cout << "Longest Common Subsequence length = " << ans << endl;
    return 0;

}
