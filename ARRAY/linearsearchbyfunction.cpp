#include<bits/stdc++.h>
using namespace std;

int LinearSearch(int arr[], int size,int target){
    for(int i=0; i<size; i++){
        if(arr[i] == target){
            return i;
        }
    }
    return -1;
}

int main(){
    int size;
    cout<<"Enter size of an array: ";
    cin>>size;

    int arr[size];
    cout<<"Enter array element: ";
    for(int i=0; i<size; i++){
        cin>>arr[i];
    }
    int target;
    cout<<"Enter Target Element: ";
    cin>>target;
    
    cout<<LinearSearch(arr,size,target)<<endl;

    return 0;
}