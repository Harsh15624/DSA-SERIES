#include<iostream>
#include<vector>
using namespace std;

vector<int> ProductOfArrayExceptItself(vector<int> &nums){
    int n = nums.size();
    vector<int> prefix(n, 1);
    vector<int> suffix(n, 1);
    vector<int> result(n);

    //for prefix
    for(int i=1; i<n; i++){
        prefix[i] = prefix[i-1] * nums[i-1];
    }

    //for suffix
    for(int i=n-2; i>=0; i--){
        suffix[i] = suffix[i+1] * nums[i+1];
    }

    //for result = prefix * suffix
    for(int i=0; i<n; i++){
        result[i] = prefix[i] * suffix[i];
    }
    return result;
}

int main(){
    vector<int> nums = {1,2,3,4};
    vector<int> ans = ProductOfArrayExceptItself(nums);
    for(int i=0; i<ans.size(); i++){
        cout<< ans[i] <<" ";
    }
    return 0;
}