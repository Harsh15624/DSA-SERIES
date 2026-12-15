#include<iostream>
#include<vector>
using namespace std;

int BinarySearch(vector<int>&arr, int target){
    int n = arr.size();
    int start=0, end=n-1;
    while(start<=end){
        int mid = (start+end)/2;

        if(target>arr[mid]){
            start = mid+1;
        }

        else if(target<arr[mid]){
            end = end-1;
        }

        else{
            return mid;
        }
    }

    return -1;
}

int main(){
    vector<int> arr = {-1,0,3,4,5,9,12};
    int target = 18;
    cout<<BinarySearch(arr, target)<<endl;
    return 0;
}