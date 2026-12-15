#include<iostream>
#include<vector>
using namespace std;

vector<int> ProductOfArrayExceptItself(vector<int>&nums){
    int n = nums.size();
    vector<int> result(n);

    //prefix product
    int prefix = 1;
    for(int i=0; i<n; i++){
        result[i] = prefix;
        prefix *= nums[i];
    }

    //suffix product
    int suffix = 1;
    for(int i=n-1; i>=0; i--){
        result[i] *= suffix;
        suffix *= nums[i];
    }
    return result;
}

int main(){
    vector<int> nums = {1,2,3,4};
    vector<int> ans = ProductOfArrayExceptItself(nums);
    for(int i=0; i<ans.size(); i++){
        cout<<ans[i]<<" ";
    }
    return 0;
}