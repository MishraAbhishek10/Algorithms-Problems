 #include<bits/stdc++.h>
using namespace std;

/**  Using 1D dp **/
int lengthOfLIS(vector<int>& nums) {
    vector<int> dp(nums.size(), 1);
    int ansLen = 0;
    for(int i=0;i<nums.size();i++)
    {
    for(int j=0;j<i;j++)
    {
        if(nums[i] > nums[j])
        {
        dp[i] = max(dp[i], dp[j]+1);
        }
    }
    ansLen = max(ansLen, dp[i]);
    }
    return ansLen;
}


int main(){
    cout << "Enter size and array : ";
    int n;
    cin >> n;
    vector<int>v(n);
    for(int i=0;i<n;i++){
        cin >> v[i];
    }
    cout << "Longest Increasing subsequence length = " << lengthOfLIS(v);
    return 0;
}


