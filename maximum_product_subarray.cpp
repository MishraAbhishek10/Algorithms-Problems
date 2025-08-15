/** Using Kadane's algo **/

class Solution {
public:
    int maxProduct(vector<int>& nums) {
        if(nums.empty()) return 0;
        int n = nums.size();
        vector<int>dp(n);
        dp[0] = nums[0];
        int product = nums[0];
        int ans = nums[0];
        for(int i=1;i<n;i++){

           product *= nums[i];
           if(product == 0)product = nums[i];
           dp[i] = max(max(product,nums[i]), dp[i-1]);
            ans = max(ans,dp[i]);
        }
        for(int p=0;p<n;p++)cout<<dp[p]<<" ";
        cout<<endl;
        vector<int>dp1(n);
        dp1[n-1] = nums[n-1];
        product = nums[n-1];

        for(int i=n-2;i>=0;i--){
            product *= nums[i];
            if(product == 0)product = nums[i];

            dp1[i] = max(dp1[i+1],max(nums[i],product));
            ans = max(ans,dp1[i]);
        }
        for(int p=0;p<n;p++)cout<<dp1[p]<<" ";
         return ans;
    }
};
