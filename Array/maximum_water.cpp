#include <bits/stdc++.h>
using namespace std;

// [5,4,8,1,4,8,7]


int max_water(vector<int> &arr){
    int i = 0;
    int j = arr.size()-1;
    int ans = 0;
    while(i<=j){
        int mini = min(arr[i],arr[j]);
        ans = max(ans,mini*(j-i));
        if(arr[i]>arr[j]){
            j=j-1;
        }
        else{
            i=i+1;
        }
    }
    return ans;
}

int main(){
    vector<int> arr = {1,8,5,6,8,5,7};   
    cout<<max_water(arr);
}