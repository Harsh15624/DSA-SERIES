#include<iostream>
#include<vector>
using namespace std;

int RotatedSortedArray(vector<int>&arr, int target){
    int n = arr.size();
    int start = 0, end = n-1;
    while(start<=end){
        int mid = start + (end-start)/2;
        if(arr[mid] == target){
            return mid;
        } 
        //left sorted
        if(arr[start]<=arr[mid]){
            if(arr[start] <= target && target <= arr[mid]){
                end = mid-1;//left
            }
            else{
                start = mid+1;//right
            }
        }
        //right sorted
        else{
            if(arr[mid]<= target && target <= arr[end]){
                start = mid+1;//right
            }
            else{
                end = mid-1;
            }
        }
    }
    return -1;
}

int main(){
    vector<int> arr = {3,4,5,6,7,0,1,2};
    int target = 0;
    cout<<RotatedSortedArray(arr, target)<<endl;
    return 0;
}