#include<iostream>
#include<vector>
using namespace std;

int BinarySearch(vector<int> &arr, int target, int start, int end){
    if(start <= end){
        int mid = start + (end - start)/2;
        if(target>arr[mid]){
            return BinarySearch(arr, target, mid+1, end);
        }

        else if(target<arr[mid]){
            return BinarySearch(arr, target, start, mid-1);
        }

        else{
            return mid;
        }
    }
    return -1;
}

int main(){
    vector<int> arr = {-1,0,3,5,9,12};
    int target = 12;
    int start = 0;
    int end = arr.size();
    cout<<BinarySearch(arr,target,start,end)<<endl;
    return 0;
}