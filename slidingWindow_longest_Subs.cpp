
#include<bits/stdc++.h>
using namespace std;
//Data Types
typedef long long ll;
typedef vector<int> vi;
typedef vector<ll> vll;
typedef vector<char> vc;
typedef pair<int,int> pi;
typedef pair<ll,ll> pll;

//Certain Strings using macros
#define F first
#define S second
#define pb push_back
#define MP make_pair
#define mod 1000000007


static const bool Init = [](){
    std::ios_base::sync_with_stdio(false);
    std::cout.tie(nullptr);
    std::cin.tie(nullptr);
    return true;
}();

/** LONGEST SUBARRAY OR SUBSTRING TYPE with <CONDITION> **/
// let's find the longest sub array whose sum <= k
// O(N^2)
int Subarray_SumK_brute(vi nums,int k){
    int mxlen=0;
    int n = nums.size();

    for(int i=0;i<n;i++){
        int sum = 0;
        for(int j=i;j<n;j++){
            sum += nums[j];
            if(sum <=k ){
                mxlen = max(mxlen,j-i+1);
            }
            // optimization to save iterations
            else if(sum > k) break;
        }
    }
    return mxlen;
}

/** Dynamic nature of window size **/
/* here we have to concept :
1. Expand window : operation on r
2. shrink window : operation on l
*/
// O(2*N)
int Subarray_SumK_Slide_better(vi nums,int k){

    int n = nums.size();
    int r = 0, l = 0;
    int sum = 0,mxlen = 0;
    while(r < n){
        sum += nums[r];

        while(sum > k){
            sum -= nums[l];
            l++;
        }
        if(sum <= k){

            mxlen = max(mxlen , r-l+1);
            // store l and r if needed to print that subarray
        }
        r++;
    }
    return mxlen;
}

// optimal but only give us length of subarray not the original subarray
int Subarray_SumK_Slide_optimal(vi nums,int k){
    int n = nums.size();
    int r = 0, l = 0;
    int sum = 0,mxlen = 0;
    while(r < n){
        sum += nums[r];

        if(sum > k){
            sum -= nums[l];
            l++;
        }
        if(sum <= k){

            mxlen = max(mxlen , r-l+1);
            // store l and r if needed to print that subarray
        }
        r++;
    }
    return mxlen;
}

int main(){
    vi nums = {-1,2,-1,3,3,4,5,-1};
    int k = 7;
    int ans1 = Subarray_SumK_brute(nums,k);
    cout << ans1 << endl;
    int ans2 = Subarray_SumK_Slide_better(nums,k);
    cout << ans2 << endl;
    int ans3 = Subarray_SumK_Slide_optimal(nums,k);
    cout << ans3 << endl;
    return 0;
}
