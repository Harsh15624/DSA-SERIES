#include<bits/stdc++.h>
using namespace std;

void changearr(int arr[], int size ){
    for(int i=0; i<size; i++){
        arr[i] = 2 * arr[i];
    }
}

int main(){
    int arr[3] = {12,23,43};
    int size = 3;

    changearr(arr,size);

    for(int i=0; i<size; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    return 0;
}