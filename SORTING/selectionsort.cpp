#include<iostream>
using namespace std;

void SelectionSort(int arr[], int n){  // time  commplexity = O(n^2)
    for(int i=0; i<n; i++){
        int smallidx = i; //unsorted part starting
        for(int j=i+1; j<n; j++){
            if(arr[j]<arr[smallidx]){
                smallidx = j;
            }
        }
        swap(arr[i],arr[smallidx]);
    }
}

void PrintArray(int arr[], int n){
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

int main(){
    int arr[] = {4,1,5,3,2};
    int n = 5;
    SelectionSort(arr, n);
    PrintArray(arr, n);
    return 0;
}