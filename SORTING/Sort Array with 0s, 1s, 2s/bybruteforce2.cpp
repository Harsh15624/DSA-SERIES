#include<bits/stdc++.h>
using namespace std;

void SortColor(vector<int> &arr){
    sort(arr.begin(), arr.end());
}

void PrintArr(vector<int> &arr){
    int n = arr.size();
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

int main(){
    vector<int> arr = {2,0,2,1,1,0,1,2,0,0};
    SortColor(arr);
    PrintArr(arr);
    return 0;
}