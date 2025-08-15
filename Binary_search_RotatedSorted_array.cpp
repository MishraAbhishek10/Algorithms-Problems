/**
* Return index if element exist in array else return -1
* Time conplexity O(log n)
**/


#include<bits/stdc++.h>
using namespace std;

int binSearch(vector<int>& nums, int target) {
    int n = nums.size();
    int st = 0,en = n-1;
    int mid;
    while(st <= en){
        mid = st + (en - st)/2;
        if(nums[mid] == target){
            return mid;
        }
        // sorted left side
        else if (nums[st] <= nums[mid]){
            if (nums[st] <= target && target <= nums[mid]){
                en = mid-1;
            }
            else{
                st = mid+1;
            }
        }
        // sorted right side
        else{
            if(nums[mid] <= target && target <= nums[en]){
                st = mid+1;
            }
            else{
                en = mid-1;
            }
        }
    }
    return -1;
}
int main (){
    int n,t;
    cout << "Enter size of array : ";
    cin >> n;
    vector<int>v(n);
    cout << "Enter array : ";
    for(int i=0;i<n;i++){
        cin >> v[i];
    }
    cout << "Enter target to search : ";
    cin >> t;
    int ans = binSearch(v,t);
    cout << ans;
    return 0;
}

