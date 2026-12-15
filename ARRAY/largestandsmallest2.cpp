#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cout<<"Enter the Size of array: ";
    cin>>n;

    int arr[n];
    cout<<"Enter the array elements: ";
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }

    int smallest = INT_MAX;
    int largest = INT_MIN;

    for(int i=0; i<n; i++){
        smallest = min(arr[i],smallest);
        largest = max(arr[i],largest);
    }

    cout<<"Smallest: "<<smallest<<endl;
    cout<<"Largest: "<<largest<<endl;
    
    return 0;
}