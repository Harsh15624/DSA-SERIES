#include<bits/stdc++.h>
using namespace std;

int main(){
    int size;
    cout<<"Enter the size of array: ";
    cin>>size;

    int arr[size];
    cout<<"Enter the array element: ";
    for(int i=0; i<size; i++){
        cin>>arr[i];
    }

    int target;
    cout<<"Enter the target value to find: ";
    cin>>target;

    for(int i=0; i<size; i++){
        if(arr[i] == target){
            cout<<i<<endl;
            break;
        }

        else{
            cout<<target<<" is not in the array list";
            break;
        }
    } 
    return 0;
}