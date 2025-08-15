#include<bits/stdc++.h>
using namespace std;

vector<string>valid;
void Generate(string &s,int op,int cl){
    if(op==0 && cl == 0){
        valid.push_back(s);
        return;
    }

    if(op>0){
        s.push_back('(');
        Generate(s,op-1,cl);
        s.pop_back(); // backtrack
    }
    if(cl>0){
        if(op<cl){
            s.push_back(')');
            Generate(s,op,cl-1);
            s.pop_back();  // backtrack
        }
    }
}
int main(){
    int n;
    cin >> n;
    string s;
    Generate(s,n,n);
    for(auto str : valid){
        cout << str <<endl;
    }
}
