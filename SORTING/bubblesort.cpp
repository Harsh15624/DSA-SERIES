#include<iostream>
#include<vector>
using namespace std;

void BubbleSort(vector<int> &arr, int n){ // time complexity = O(n^2)
    for(int i=0; i<n; i++){
        for(int j=0; j<n-i-1; j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
            }
        }
    }
}

void PrintArray(vector<int> &arr, int n){
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
}
int main(){
    vector<int> arr = {4,1,5,2,3};
    int n = arr.size();
    BubbleSort(arr, n);
    PrintArray(arr, n);
    return 0;
}