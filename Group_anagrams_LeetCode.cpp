#include<bits/stdc++.h>
using namespace std;

vector<vector<string>> ans;
int number(string st){
    int num = 0;
    for(int i=0;i<st.size();i++){
        num += st[i] - 96;
    }
    return num;
}
vector<vector<string>> groupAnagrams(vector<string>& strs) {
    unordered_map<int,vector<string>> mp;
    for(int i=0;i<strs.size();i++){
        mp[number(strs[i])].push_back(strs[i]);
    }
    for(auto pr : mp){
        ans.push_back(pr.second);
    }
    return ans;
}
// printing issue
int main(){
    int n;
    cin >> n;
    vector<string> st(n);

    for(int i=0;i<n;i++){
        string str;
        cin >> str;
        st.push_back(str);
    }
    for(auto idx : ans){
        for(auto s : idx){
            cout << s << " ";
        }
        cout << endl;
    }

}
