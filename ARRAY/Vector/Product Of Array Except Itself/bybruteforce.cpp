#include<iostream>
#include<vector>
using namespace std;

vector<int> ProductOfArrayExceptItself(vector<int> &nums){
    int n = nums.size();
    vector<int> result(n,1);
    for(int i=0; i<n; i++){
        int product = 1;
        for(int j=0; j<n; j++){
            if(i != j){
                product = product * nums[j];
            }
        }
        result[i] = product;
    }
    return result;
}

int main(){
    vector<int> nums = {1,2,3,4};
    vector <int> ans = ProductOfArrayExceptItself(nums);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
    return 0;
}