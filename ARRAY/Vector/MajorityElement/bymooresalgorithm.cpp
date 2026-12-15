#include<iostream>
#include<vector>
using namespace std;

int MajorElement(vector<int>&nums){
    int count = 0, candidate = 0;
    for(int i=0; i<nums.size(); i++){
        if(count == 0){
            candidate = nums[i];
        }

        if(candidate == nums[i]){
            count++;
        }

        else{
            count--;
        }
    } 
    return candidate;
}

int main(){
    vector<int>nums = {1, 2, 2, 2, 2, 1, 1};
    cout<<MajorElement(nums)<<endl;
    return 0;
}