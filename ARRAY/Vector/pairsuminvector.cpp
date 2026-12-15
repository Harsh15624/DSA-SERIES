//By brute force approach
#include<iostream>
#include<vector>
using namespace std;

void PairSum(vector<int>&nums, int target){
    int sum;
    int n = nums.size();
    for(int i=0; i<n; i++){
        for(int j=i+1; j<n; j++){
            sum = nums[i] + nums[j];
            if(sum == target){
                cout<<"The target value "<<target<<" is at index: "<<i<<" and "<<j<<endl;
                break;
            }
        }
    }
}

int main(){
    vector<int>nums = {1,2,3,4,5,6};
    int target = 9;
    PairSum(nums,target);
    return 0;
}