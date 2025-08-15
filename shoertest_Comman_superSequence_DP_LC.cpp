#include<bits/stdc++.h>
using namespace std;

/** Here we need to print the shortest common super sequence in which all the sequence should be present **/
/** "groot" "brute   -->> bgroote  "**/

void LCS(string& text1, string& text2) {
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
        //
        int len = (m+n) - dp[n][m];
        string str = "";
        for(int i=0;i<len;i++){
            str += "$";
        }
        /** we can also just create a string and just add the elements but at last we need to reverse it **/

        int idx = len-1;
        int i = n , j = m;

        while(i>0 && j>0){
            if(text1[i-1] == text2[j-1]){
                str[idx] = text1[i-1];
                idx--;
                i--;j--;
            }
            else if(dp[i-1][j] > dp[i][j-1]){
                str[idx] = text1[i-1];
                idx--;
                i--;
            }
            else{
                str[idx] = text2[j-1];
                idx--;
                j--;
            }
        }
        while(i>0){
            str[idx] = text1[i-1];
            idx--;
            i--;
        }
        while(j>0){
            str[idx] = text2[j-1];
            idx--;
            j--;
        }

        cout  << str << '\n';
}

int main(){
    string a , b;
    cout << "Enter 2 strings : ";
    cin >> a >> b;
    LCS(a,b);
    return 0;

}

