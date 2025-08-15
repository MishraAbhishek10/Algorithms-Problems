#include<bits/stdc++.h>
using namespace std;

vector<int>valid;
int longestValidParentheses(string s) {
    stack<char> st;
    int ans = 0;
    for(int i=0;i<s.size();i++){
        if(st.empty() || s[i] == '(') st.push(s[i]);
        else {
            if(st.top() == '('){
                ans++;
                st.pop();
            }
            else st.push(s[i]);
        }
    }
    return ans;
}
int main(){
    string s;
    cin >> s;
    int ans = longestValidParentheses(s);
    cout << ans;
}
