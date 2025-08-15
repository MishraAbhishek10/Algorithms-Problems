/**
Given string num representing a non-negative integer num, and an integer k,
return the smallest possible integer after removing k digits from num.

Example 1:
Input: num = "1432219", k = 3
Output: "1219"
Explanation: Remove the three digits 4, 3, and 2 to form the new number 1219 which is the smallest.
**/

#include<bits/stdc++.h>
using namespace std;

string removeKdigits(string num, int k) {
    int n = num.size();
    if (n == k) return "0";
    stack<char> st;
    for (char c : num) {
        while (!st.empty() && k > 0 && st.top() > c) {
            st.pop();
            k--;
        }
        st.push(c);
    }

    while (k > 0 && !st.empty()) {
        st.pop();
        k--;
    }

    string ans = "";
    while (!st.empty()) {
        ans += st.top();
        st.pop();
    }
    reverse(ans.begin(), ans.end());

    /** Removing leading zeros **/

    int i = 0;
    while (i < ans.size() && ans[i] == '0') i++;
    ans = ans.substr(i);
    return ans.empty() ? "0" : ans;
}

int main(){
    string str = "10200";
    int k = 1;
    string ans = removeKdigits(str,k);
    cout << ans;
    return 0;
}

