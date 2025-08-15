#include<bits/stdc++.h>
using namespace std;

/** WE use tabulation to print LCS **/

void LCS_print(string& text1, string& text2) {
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
        /**Here we know our DP is ready , let's print DP for understanding **/
        cout << '\n' <<"DP will look like : " << endl;
        for(int i=0;i<=n;i++){
            for(int j=0;j<=m;j++){
                cout << dp[i][j] << " ";
            }
            cout << endl;
        }
        cout << endl;

        int len = dp[n][m];
        int idx = len-1;

        cout << "length LCS = " << len << endl << endl;
        string str = "";
        for(int i=0;i<len;i++){
            str += "$";
        }

        // printing LCS
        int i = n,j=m;
        while(i>0 || j>0){

            if(text1[i-1] == text2[j-1]){
                str[idx] = text1[i-1];
                idx--;
                i--; j--;
            }
            else if(dp[i-1][j] > dp[i][j-1]){
                i--;
            }
            else{
                j--;
            }
        }

        cout << str;
}

int main(){
    string a , b;
    cout << "Enter 2 strings : ";
    cin >> a >> b;
    LCS_print(a,b);

    return 0;

}
