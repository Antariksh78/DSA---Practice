#include <bits/stdc++.h>
using namespace std;

int buy_sell(vector<int> arr){
    if(arr.size()==1 || arr.size() == 0){
        return 0;
    }
    int best = 0;
    int mini = arr[0];
    for(int i=0;i+1<arr.size();i=i+2){
        mini = min(mini,arr[i]);
        best = max(best,arr[i+1]-mini);
    }
    return best;
}

int main(){
    vector<int> arr = {3,2,8,10,1,4};
    cout<<buy_sell(arr);
}
