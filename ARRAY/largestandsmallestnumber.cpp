#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cout<<"Enter the size of array: ";
    cin>>n;

    int arr[n];
    cout<<"Enter array Elements : ";
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }

    int smallest = arr[0];
    int largest = arr[0];

    for(int i=0; i<n; i++){
        if(arr[i]<smallest){
            smallest = arr[i];
        }

        if(arr[i]>largest){
            largest = arr[i];
        }
    }

    cout<<"The smallest number is: "<<smallest<<endl;
    cout<<"The largest number is: "<<largest<<endl;
    
    return 0;
}