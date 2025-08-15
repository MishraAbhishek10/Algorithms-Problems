class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        if (nums.empty()) return 0;
        int n = nums.size();
        vector<int>dp(n);
         dp[0] = nums[0];
        int currSum = nums[0];
        for (int i=1;i<n;i++) {
            if (currSum<0) currSum=0;
            currSum += nums[i];
            dp[i] = max(dp[i-1],currSum);
        }
         return dp[n-1];
    }
};
