#include<bits/stdc++.h>
using namespace std;

void ReverseArr(int arr[], int size){
    int start = 0, end = size-1;
    while(start<end){
        swap(arr[start],arr[end]);
        start++;
        end--;
    }
}

int main(){
    int arr[] = {12,23,34,56,65,76};
    int size = 6;

    ReverseArr(arr, size);

    for(int i=0; i<size; i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}