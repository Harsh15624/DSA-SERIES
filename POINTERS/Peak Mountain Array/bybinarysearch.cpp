#include<iostream>
#include<vector>
using namespace std;

int PeakMountainArray(vector<int> &nums, int target){
    int n = nums.size();
    int start = 1, end = n-2;

    while(start <= end){
        int mid = start + (end-start)/2;
        if(nums[mid] == target){
            return mid;
        }
        //when mid is in the increasing array
        else if(nums[mid-1]<nums[mid]){
            if(nums[start] <= target && target <= nums[mid-1]){
                end = mid-1; //left
            }
            else{
                start = mid+1; //right
            }
        }
        //when mid is in the decreasing order
        else{
            if(nums[mid+1] <= target && target <= nums[end]){
                start = mid+1;
            }
            else{
                end = mid-1;
            }
        }
    }
    return -1;
}

int main(){
    vector<int> nums = {10,20,30,40,50,35,25};
    int target = 50;
    cout<<PeakMountainArray(nums, target)<<endl;
    return 0;
}