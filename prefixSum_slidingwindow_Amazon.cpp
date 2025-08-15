#include<bits/stdc++.h>
using namespace std;


int findMin(vector<int>& arr,int k){
    int n = arr.size();
    vector<int>diff(n,0);
    for(int i=1;i<n;i++){
        diff[i] = abs(arr[i]-arr[i-1]);
    }
    vector<int>prefix(n,0);
    for(int i=1;i<n;i++){
        prefix[i] = prefix[i-1] + diff[i];
    }
    int ans = INT_MAX;
    for(int i=0;i<=n-k;i++){
        int val = 0;
        int left = i-1;
        int right = i+k;
        if(left != -1){
            val += prefix[left];
        }
        if(right != n){
            val += (prefix[n-1]-prefix[right-1]);
        }
        if(left != -1 && right != n){
            val = abs(arr[right] - arr[left]);
        }
        ans=min(ans,val);
    }
    return ans;
}
int main(){
    int k=3;
    vector<int>arr = {3,9,4,2,16};
    int ans = findMin(arr,k);
    cout<<ans<<'\n';
    return 0;
}
