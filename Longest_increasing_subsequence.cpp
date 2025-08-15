// Brute force recursion of finding length of Longest increasing subsequence
// here it will check LIS for each index separately
#include<bits/stdc++.h>
using namespace std;
const int N = 1e5+10;
vector<int>v(N);

int lis(int idx){
    int mx = 1;
    for(int i=0;i<idx;i++){
        if(v[idx] > v[i]){
            mx = max(mx,lis(i)+1);
        }
    }

    return mx;
}

int main(){
    int n;
    cin >> n;
    for(int i=0;i<n;i++){
        cin >> v[i];
    }
    int ans = 0;
    for(int i=0;i<n;i++){
        ans = max(lis(i),ans);
    }
    cout << ans;
    return 0;
}
