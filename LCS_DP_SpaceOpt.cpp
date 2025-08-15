#include<bits/stdc++.h>
using namespace std;

// space optimisation
// single array to store pre and cur
    int lcs(string& text1, string& text2) {
        int n = text1.size();
        int m = text2.size();
        // previous row
        vector<int> prev(m+1,0);
        vector<int> curr(m+1,0);

        for(int i=1;i<=n;i++){
            for(int j=1;j<=m;j++){
                if(text1[i-1] == text2[j-1]) curr[j] = 1 + prev[j-1];
                else curr[j] = max(prev[j] , curr[j-1]);
            }
            prev = curr;
        }

        return  prev[m];
    }

int main(){
    string a , b;
    cout << "Enter 2 strings : ";
    cin >> a >> b;
    int ans = lcs(a,b);
    cout << "Longest Common Subsequence length = " << ans << endl;
    return 0;

}
