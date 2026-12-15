#include<iostream>
using namespace std;

int main(){
    int arr[] = {1,2,3,4,5,6};
    int size = 6;
    int target = 9;
    int sum;
    for(int i=0; i<size; i++){
        for(int j=i+1; j<size; j++){
            sum = arr[i]+arr[j];

            if(sum == target){
                cout<<"The target value "<<target<<" is at index: "<<i<<" and "<<j<<endl;
                break;
            }
        }
    }
    return 0;
}