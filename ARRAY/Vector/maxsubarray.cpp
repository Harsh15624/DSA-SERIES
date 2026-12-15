#include<iostream>
#include<vector>
using namespace std;

int MaxSubarray(vector<int>&nums){
    int currentsum = 0;
    int maxsum = nums[0];

    for(int value: nums){
        currentsum += value;
        maxsum = max(currentsum, maxsum);

        if(currentsum<0){
            currentsum = 0;
        }
    }
    return maxsum;
}

int main(){
    vector<int>nums = {-2,1,-3,4,-1,2,1,-5,4};

    cout<<"MaxSubarray is: "<<MaxSubarray(nums)<<endl;
    return 0;
}