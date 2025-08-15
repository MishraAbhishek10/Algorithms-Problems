#include<bits/stdc++.h>
using namespace std;
class Solution {
  public:
    // Complete this function
    // Function to check whether there is a subarray present with 0-sum or not.
    // Function to check whether there is a subarray present with 0-sum or not.
    bool subArrayExists(vector<int>& arr) {
        unordered_set<int> prefixSums;
        int sum = 0;

        for (int num : arr) {
            sum += num;
            /**
            If at any point this sum has occurred before, it means that the subarray
            between those two points (where the prefix sum is the same) has a total sum of 0.
            **/
            if (sum == 0 || prefixSums.count(sum)) {
                return true;
            }
            prefixSums.insert(sum);
        }

        return false;
    }
};

int main(){
    vector<int> arr = {6 -10 -4 -6};
    Solution obj;
    bool exists = obj.subArrayExists(arr);
    if(exists) cout << "True";
    else cout << "False";
    return 0;
}
