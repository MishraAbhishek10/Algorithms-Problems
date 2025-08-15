#include<bits/stdc++.h>
using namespace std;

int solve(vector<int>& nums,int curr,int pre,vector<vector<int>>& dp){
    if(curr == nums.size()) return 0;
    if(dp[curr][pre+1] != -1) return dp[curr][pre+1];
    int sum = 0 + solve(nums,curr+1,pre,dp); // if not taken
    // if included & when included
    if(pre==-1 || nums[curr] > nums[pre]){
        int inc = nums[curr] + solve(nums,curr+1,curr,dp);
        sum = max(inc , sum);
    }
    return dp[curr][pre+1] = sum;
}
int maxSumIS(vector<int>& arr) {
    int n = arr.size();
    vector<vector<int>>dp(n,vector<int>(n+1,-1));
    return solve(arr,0,-1,dp);
}
int main(){
    cout << "Enter size and array : ";
    int n;
    cin >> n;
    vector<int>v(n);
    for(int i=0;i<n;i++){
        cin >> v[i];
    }
    cout << "Longest Increasing subsequence length = " << maxSumIS(v);
    return 0;
}

