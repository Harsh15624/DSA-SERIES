#include<iostream>
#include<vector>
using namespace std;

int MajorityElement(vector<int>&nums){
    int n = nums.size();
    for(int value: nums){
        int count = 0;
        for(int element: nums){
            if(value == element){
                count++;
            }
        }
        if(count > n/2){
                return value;
            }
    }
return -1;
}

int main(){
    vector<int> nums = {1, 2, 2, 2, 2, 1, 1};
    cout<<MajorityElement(nums)<<endl;
    return 0;
}