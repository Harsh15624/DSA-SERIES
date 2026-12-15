#include<iostream>
#include<vector>
using namespace std;

int UniqueElement(vector<int>&arr){
    int n = arr.size();
    for(int i=0; i<n; i++){
        if(i == 0){
            if(arr[i] != arr[i+1]){
                return arr[i];
            }
        }
        else if(i == n-1){
            if(arr[i] != arr[n-1]){
                return arr[i];
            }
        }
        else{
            if(arr[i-1]!=arr[i] && arr[i]!=arr[i+1]){
                return arr[i];
            }
        }
    }
    return -1;
}

int main(){
    vector<int> arr = {3,3,7,7,10,11,11};
    cout<<UniqueElement(arr)<<endl;
    return 0;
}