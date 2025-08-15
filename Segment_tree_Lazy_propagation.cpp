#include<bits/stdc++.h>
using namespace std;

vector<int>arr,ST,lazy;

void build(int idx,int low,int high){
    if(low == high){
        ST[idx] = arr[low];
        return;
    }
    int mid = low + (high - low)/2;
    int l = 2*idx + 1;
    int r = 2*idx + 2;
    build(l,low,mid);
    build(r,mid+1,high);

    ST[idx] = ST[l] + ST[r]; // As per requirement
}

int query(int idx, int low, int high, int l, int r) {
    // Apply any pending updates
    if (lazy[idx] != 0) {
        ST[idx] += (high - low + 1) * lazy[idx];
        if (low != high) {
            lazy[2 * idx + 1] += lazy[idx];
            lazy[2 * idx + 2] += lazy[idx];
        }
        lazy[idx] = 0;
    }

    // No overlap
    if (high < l || low > r) return 0;

    // Complete overlap
    if (low >= l && high <= r) return ST[idx];

    // Partial overlap
    int mid = (low + high) / 2;
    int left = query(2 * idx + 1, low, mid, l, r);
    int right = query(2 * idx + 2, mid + 1, high, l, r);

    return left + right;
}


void updateRange(int idx, int low, int high, int l, int r, int val) {
    // Apply pending updates
    if (lazy[idx] != 0) {
        ST[idx] += (high - low + 1) * lazy[idx];
        if (low != high) {
            lazy[2 * idx + 1] += lazy[idx];
            lazy[2 * idx + 2] += lazy[idx];
        }
        lazy[idx] = 0;
    }

    // No overlap
    if (high < l || low > r) return;

    // Complete overlap
    if (low >= l && high <= r) {
        ST[idx] += (high - low + 1) * val;
        if (low != high) {
            lazy[2 * idx + 1] += val;
            lazy[2 * idx + 2] += val;
        }
        return;
    }

    // Partial overlap
    int mid = low + (high - low) / 2;

    updateRange(2 * idx + 1, low, mid, l, r, val);
    updateRange(2 * idx + 2, mid + 1, high, l, r, val);

    ST[idx] = ST[2 * idx + 1] + ST[2 * idx + 2];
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
    lazy.resize(4*n,0);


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

    // range update
    cout << "Update(add/sub) Range of value(start,end,value) : ";
    int st,en,v;
    cin >> st >> en >> v;
    updateRange(0,0,n-1,st,en,v);
    cout << "Updated Array : ";
    for(int it : arr){
        cout << it << " ";
    }
    cout << endl;
    int t;
    cout << "Enter Number of query : ";
    cin >> t;

    while(t--){
        cout << "Enter range [l,r] : ";
        int l,r;
        cin >> l >> r;
        cout << "Sum of this range = " << query(0,0,n-1,l,r) << endl;
    }

    return 0;
}


