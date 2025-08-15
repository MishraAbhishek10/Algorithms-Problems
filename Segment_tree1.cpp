// Range Max query
#include<bits/stdc++.h>
using namespace std;
vector<int> arr,ST;

void build(int idx,int low,int high){
    if(low==high){
        ST[idx] = arr[low];
        return;
    }
    int mid = (low+high)/2;
    int ch_l = 2*idx + 1;
    int ch_r = 2*idx + 2;
    build(ch_l, low , mid);
    build(ch_r, mid+1,high);
    ST[idx] = max(ST[ch_l] , ST[ch_r]);
}

int query(int idx,int low,int high,int l,int r){
    if(low >= l && high <= r){
        return ST[idx];
    }
    if(low > r || high < l){
        return INT_MIN;
    }
    int mid = (low+high)/2;

    int ch_l = 2*idx + 1;
    int ch_r = 2*idx + 2;

    int left = query(ch_l,low,mid,l,r);
    int right = query(ch_r,mid+1,high,l,r);
    return max(left,right);
}
int main(){
    int n;
    cout <<"Enter size of arr : ";
    cin >> n;
    arr.resize(n);
    cout << "enter array elements : ";
    for(int i=0;i<n;i++){
        cin >> arr[i];
    }
    ST.resize(4*n);

    build(0,0,n-1);

    // query processing
    int q;
    cout << "Enter Number of query : ";
    cin >> q;
    while(q--){
        cout << "Enter range [l,r] : ";
        int l,r;
        cin >> l >> r;
        cout << "Max in this range = " << query(0,0,n-1,l,r) << endl;
    }
    return 0;
}
