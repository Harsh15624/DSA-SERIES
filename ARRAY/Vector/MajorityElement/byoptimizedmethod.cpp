#include<iostream>
#include<vector>
using namespace std;

int MajorElement(vector<int>&nums){
    int freq = 1, ans = nums[0];
    for(int i=1; i<nums.size(); i++){
        if(nums[i] == nums[i-1]){
            freq++;
        }

        else{
            freq = 1;
            ans = nums[i];
        }

        if(freq>nums.size()/2){
            return ans;
        }
    }
}

int main(){
    vector<int> nums = {1, 2, 2, 2, 2, 1, 1};
    cout<<MajorElement(nums)<<endl;
    return 0;
}