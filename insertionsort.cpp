#include<iostream> 
using namespace std;

void InsertionSort(int arr[], int n){  // O(n^2)
    for(int i=1; i<n; i++){
        int current = arr[i];
        int prev = i-1;
        while(prev >= 0 && arr[prev] > current){
            arr[prev+1] = arr[prev];
            prev--;
        }
        arr[prev+1] = current; // placing the current value on right position
    }
}

void PrintArray(int arr[], int n){
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

int main(){
    int arr[] = {4,1,5,2,3};
    int n = 5;

    InsertionSort(arr, n);
    PrintArray(arr, n);
    return 0;
}