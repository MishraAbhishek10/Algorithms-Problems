#include<bits/stdc++.h>
using namespace std;

vector<vector<int>> solve(vector<vector<int>>& arr){
    int n = arr.size();
    sort(arr.begin(),arr.end());
    vector<vector<int>> ans;
    for(int i=0;i<n;i++){
        int st = arr[i][0];
        int en = arr[i][1];

        if(ans.empty() || arr[i][0] > ans.back()[1]){
            ans.push_back(arr[i]);
        }
        else {
            ans.back()[1] = max(ans.back()[1] , arr[i][1]);
        }
    }
    return ans;
}



int main(){
    vector<vector<int>> arr = {{1,3},{2,4},{3,5},{6,8},{7,10},{11,14},{13,14}};
    vector<vector<int>> ans = solve(arr);

    for(int i=0;i<ans.size();i++){
        cout << ans[i][0] << " " << ans[i][1] << endl;
    }
    return 0;
}
