#include<iostream>
#include<vector>
#include <algorithm>
using namespace std;

void nextPermutation(vector<int>& nums) {
    int n = nums.size();
    if(n==1) return;
    int j = n-1;
    while(j>=1 && nums[j-1]>=nums[j]){
        j--;
    }
    if(j==0) {
        reverse(nums.begin(),nums.end());
        return;
    }
    sort(nums.begin()+j,nums.end());
    int idx = j-1;
    for(int i=j;i<n;i++){
        if(nums[i]>nums[idx] and idx>=0) {
            swap(nums[idx],nums[i]);
            break;
        }
    }
    
}

void PrintArray(vector<int> &nums){
    int n = nums.size(); 
    for(int i=0; i<n; i++){
        cout<<nums[i]<<" ";
    }
    cout<<endl;
}
int main(){
    vector<int> nums = {3,1,4,2,1};
    int n = nums.size();
    nextPermutation(nums);
    PrintArray(nums);
    return 0;
}