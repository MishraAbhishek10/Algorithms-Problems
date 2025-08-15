
// Range Sum query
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
    ST[idx] = (ST[ch_l]+ST[ch_r]);
}

int query(int idx,int low,int high,int l,int r){
    if(low >= l && high <= r){
        return ST[idx];
    }
    if(low > r || high < l){
        return 0;
    }
    int mid = (low+high)/2;

    int ch_l = 2*idx + 1;
    int ch_r = 2*idx + 2;

    int left = query(ch_l,low,mid,l,r);
    int right = query(ch_r,mid+1,high,l,r);
    return (left+right);
}

void update(int node,int low,int high,int idx,int val){
    if(low==high){
        arr[idx] += val;
        ST[node] += val;
        return;
    }
    else{
        int mid = (low + high)/2;
        if(idx >=  low && idx <= mid){
            update(2*node+1,low,mid,idx,val);
        }
        else{
            update(2*node+2,mid+1,high,idx,val);
        }
        ST[node] = ST[2*node+1] + ST[2*node+2];
    }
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
        cout << "Sum of this range = " << query(0,0,n-1,l,r) << endl;
    }
    cout << "Update(add/sub) the index value(index,value) : ";
    int idx,val;
    cin >> idx >> val;
    update(0,0,n-1,idx,val);

    int p;
    cout << "Enter Number of query : ";
    cin >> p;
    while(p--){
        cout << "Enter range [l,r] : ";
        int l,r;
        cin >> l >> r;
        cout << "Sum of this range = " << query(0,0,n-1,l,r) << endl;
    }

    return 0;
}

