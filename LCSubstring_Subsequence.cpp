#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isSubsequence(string &sub, string &t) {
        int i=0,j=0;
        while (i<sub.size() && j < t.size()) {
            if (sub[i] == t[j]) i++;
            j++;
        }
        return i == sub.size();
    }

    int longestLength(string& s, string& t) {
        int n = s.size();
        int maxLen = 0;

        vector<vector<bool>> dp(n, vector<bool>(n, false));

        for (int len = 1; len <= n; len++) {
            for (int i = 0; i <= n - len; i++) {
                int j = i + len - 1;
                if (s[i] == s[j] && (len <= 2 || dp[i+1][j-1])) {
                    dp[i][j] = true;
                    string sub = s.substr(i, len);
                    if (isSubsequence(sub, t)) {
                        maxLen = max(maxLen, len);
                    }
                }
            }
        }
        return maxLen;
    }
};

int main() {
    int t;
    cout << "Enter test cases : ";
    cin >> t;
    while (t--) {
        string s, t;
        cout << "Enter Strings : ";
        cin >> s >> t;
        Solution obj;
        cout << obj.longestLength(s, t) << endl;
    }
    return 0;
}
