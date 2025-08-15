#include<bits/stdc++.h>
using namespace std;

bool isValidH(vector<int>& arr, int n) {
    if (arr.size() != n) return false;
    for (int i = 0; i < n; ++i) {
        while (arr[i] != i) {
            int j = arr[i];
            if (j < 0 || j >= n || arr[i] == arr[j]) return false;
            swap(arr[i], arr[j]);
        }
    }
    return true;
}
bool isValid(vector<int>&arr,int n){
    int sz = arr.size();
    if(sz>n)return false;
    int i = 0;

    while(i<n){
        if(arr[i] != i){
            int j = arr[i];
            if(j>=n || j<0)return false;
            swap(arr[i],arr[j]);
        }
        i++;
    }
    i=n-1;
    while(i>=0){
        if(arr[i] != i){
            int j = arr[i];
            if(j>=n || j<0)return false;
            swap(arr[i],arr[j]);
        }
        i--;
    }
    for(int k=0;k<n;k++){
        if(arr[k] != k) return false;
    }
    return true;
}


int main(){
    int n;
    cout << "Enter n : ";
    cin >> n;
    vector<int>arr(n);
    for(int i=0;i<n;i++){
        cin >> arr[i];
    }

    bool ans = isValidH(arr,n);
    if(ans) cout << "true";
    else cout << "false";
    return 0;
}
