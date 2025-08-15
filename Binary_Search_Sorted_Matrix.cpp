/**
* Apply binary search in matrix and return the indices if element exist otherwise return -1
* return type must be a vector
* Expected Time Complexity O(log (n*m)) of function
**/
#include<bits/stdc++.h>
using namespace std;

vector<int> binSearch(vector<vector<int>>& mat , int target){
    int n = mat.size();
    int m = mat[0].size();
    int st = 0;
    int en = n*m -1;
    int mid;

    while(st <= en){
        mid = st + (en-st)/2;
        // getting indices from mid
        int i = mid/m;
        int j = mid%m;

        if(mat[i][j] == target){
            return {i,j};
        }
        else if(mat[i][j] < target){
            en = mid-1;
        }
        else {
            st = mid + 1;
        }
    }
    return {-1,-1};
}

//
int main () {
    cout << "Enter row and col of matrix : ";
    int n , m;
    cin >> n >> m;
    cout << "Enter matrix elements : ";
    vector<vector<int>>v(n*m);
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
                cin >> v[i][j];
        }
    }
    cout << "Enter target to be searched : ";
    int t;
    cin >> t;

    vector<int>ans = binSearch(v,t);
    cout << ans[0] << " " << ans[1];
    return 0;
}
