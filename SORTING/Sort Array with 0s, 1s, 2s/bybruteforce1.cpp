#include<iostream>
using namespace std;

void BubbleSort(int arr[], int n){
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            if(arr[j] >= arr[j+1]){
                swap(arr[j], arr[j+1]);
            }
        }
    }
}

void PrintArray(int arr[], int n){
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
}

int main(){
    int arr[] = {2,0,2,1,1,0,1,2,0,0};
    int n = 10;
    BubbleSort(arr, n);
    PrintArray(arr, n);
    return 0;
}