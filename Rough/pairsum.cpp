// Pair Sum by BRUTE FORCE APPROACH
#include<iostream>
#include<vector>
using namespace std;
int PairSum(vector<int>&nums, int target){
    int pairsum;
    int n = nums.size();
    for(int i=0; i<n; i++){
        for(int j=i+1; j<n; j++){
            pairsum = nums[i] + nums[j];
            if(pairsum == target){
                cout<<i<<" "<<j<<endl;
                break;
            }
        }
    }
    
}

int main(){
    vector<int>nums = {1,2,3,4,5,6};
    int target = 9;
    PairSum(nums, target);
    return 0;
}