#include<bits/stdc++.h>
using namespace std;
class Solution {
  public:

    int bound(vector<int>&arr,int x,bool lower){
        int low = 0,high = arr.size()-1;
        int ans = -1;
        while(low <= high){
            int mid = low + (high-low)/2;
            if(arr[mid] > x){
                high = mid-1;
            }
            else if(arr[mid] < x){
                low = mid + 1;
            }
            else{
                if(lower){
                    high = mid-1;
                }
                else{
                    low = mid+1;
                }
                ans = mid;
            }
        }
        return ans;
    }
    vector<int> findOccur(vector<int>& arr, int x) {
        // code here
        int nx = bound(arr,x,true);
        int ny = bound(arr,x,false);

        return {nx,ny};
    }
};
int main(){
    vector<int> arr = {1,3,5,5,5,5,67,123,125};
    int x = 5;
    Solution obj;
    auto v = obj.findOccur(arr,x);
    cout << v[0] << " " << v[1];
    return 0;
}
