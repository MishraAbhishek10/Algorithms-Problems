#include<bits/stdc++.h>
using namespace std;


int bruteForce(vector<int>& arr,int target){
    /** Worst case time O(n^3)**/
    int n=arr.size();
    int res = 0;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            int sum = 0;
            for(int k=i;k<=j;k++){
                sum += arr[k];
            }
            if(sum == target) res++;
        }
    }
    return res;
}

int Opt_bruteForce(vector<int>& arr,int target){
        /** Worst case time O(n^2)**/

    int n=arr.size();
    int res = 0;
    for(int i=0;i<n;i++){
        int sum = 0;
        for(int j=i;j<n;j++){
            sum += arr[j];
            if(sum == target) res++;
        }
    }
    return res;
}

/** Most optimal way **/
int prefix_sum(vector<int>& arr,int k){

}



int main(){
    vector<int> arr = {1,2,3,-3,1,1,1,4,2,-3};
    int k = 3;

    cout << "Brute Force Result = " << bruteForce(arr,k)<<endl;
    cout << "Optimal Brute Force Result = " << Opt_bruteForce(arr,k);
    return 0;

}
