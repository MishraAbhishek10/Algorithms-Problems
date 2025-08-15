#include<bits/stdc++.h>
using namespace std;

/**Expand and shrink method **/

//O(2*N)
int LongSub(vector<int>& arr,int k){
    int n = arr.size();
    int l = 0, r = 0;
    int maxLen = 0,sum = 0;

    while(r<n){
        sum += arr[r];
        // condition to remove elements from left
        while(sum > k){ // for more optimization we can make this while as if .... we don't need to check the less lengths when we get maxlen as 3
            sum -= arr[l];
            l++;
        }
        if(sum <= k){
            maxLen = max(maxLen,r-l+1);
        }
        r++;
    }
    return maxLen;
}
//O(N)
int LongSubOpt(vector<int>& arr,int k){
    int n = arr.size();
    int l = 0, r = 0;
    int maxLen = 0,sum = 0;

    while(r<n){
        sum += arr[r];

        if(sum > k){ // for more optimization we can make this while as if .... we don't need to check the less lengths when we get maxlen as 3
            sum -= arr[l];
            l++;
        }
        if(sum <= k){
            maxLen = max(maxLen,r-l+1);
        }
        r++;
    }
    return maxLen;
}

// To get longest subarrays we need to use shring and expand method
int main(){
    vector<int>arr = {2,5,1,10,10};
    int k = 14;
    cout << LongSub(arr,k) << endl;
    cout << LongSubOpt(arr,k);
    return 0;
}
