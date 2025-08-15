class Solution {
public:
    // if we use ..kadane + rotation ---> O(N*N)

    // finding maxsum in simple array
    int kadane_max(vector<int>&nums,int n){
        int maxSum = nums[0];
        int currSum = nums[0];
        for(int i=1;i<n;i++){
            if(currSum < 0) currSum = 0;
            currSum += nums[i];
            maxSum = max(maxSum,currSum);
        }
        return maxSum;
    }

    // finding minSum in array using modified kadane's algo
    int kadane_min(vector<int>&nums,int n){
        int currSum = nums[0];
        int minSum = nums[0];

        for(int i=1;i<n;i++){
            currSum = min(currSum + nums[i] , nums[i]);
            minSum = min(minSum,currSum);
        }
        return minSum;
    }

    int maxSubarraySumCircular(vector<int>& nums) {
        int n = nums.size();
        int tSum = 0;
        for(int i=0;i<n;i++){
            tSum += nums[i];
        }
        // if mxSum is in simple array we will get it directly from kadane
        // but if it is in end points then  cirSum = (tSum-minSum)
        // if(mxSum > 0) return max(mxSum , cirSum);
        //return mxSum

        int maxSum = kadane_max(nums,n);
        int minSum = kadane_min(nums,n);
        int cirSum = tSum - minSum;

        if(maxSum > 0) return max(maxSum , cirSum);
        return maxSum;
    }
    // nums = {5,-3,-2,5}  output : 10
};
