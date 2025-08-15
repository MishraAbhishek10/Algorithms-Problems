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

/** USING TWO POINTER APPROACH (CONSTANT WINDOW SIZE 'K')**/
int MaxSum(vi nums,int k){
    int sum = 0,mx=0;
    int n = nums.size();
    for(int i=0;i<k;i++){
        sum += nums[i];
    }
    int l=0,r=k-1;
    while(r<n-1) {
        sum -= nums[l];
        l++;
        r++;
        sum += nums[r];
        mx = max(mx,sum);
    }
    return mx;
}

int main(){
    vi nums = {1,2,3,4,5,6,1};
    int k = 3;
    int ans = MaxSum(nums,k);
    cout << ans;
    return 0;
}
