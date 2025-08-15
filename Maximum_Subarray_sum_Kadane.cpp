class Solution {
public:
    // Kadane's  Algorithm
    int maxSubArray(vector<int>& nums) {
        int n = nums.size();
        int maxi = nums[0];
        int currSum = 0;

        for(int i=0;i<n;i++){
            if(currSum < 0) currSum = 0;
            currSum += nums[i];
            maxi = max(maxi,currSum);
        }
        return maxi;
    }
};
