#include<bits/stdc++.h>
using namespace std;

int ReverseArr(int arr[], int size){
    for(int i=size-1; i>=0; i--){
        cout<<arr[i]<<" ";
    }
}

int main(){
    int size;
    cout<<"Enter array size: ";
    cin>>size;

    int arr[size];
    cout<<"Enter array element: ";
    for(int i=0; i<size; i++){
        cin>>arr[i];
    }

    ReverseArr(arr,size);
}