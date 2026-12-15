//by using 2 pointer

#include<iostream>
#include<vector>
using namespace std;

vector<int> PairSum(vector<int>nums, int target){
    vector<int>ans;
    int sum;
    int n = nums.size();
    int i=0, j=n-1;
    while(i<j){
        sum = nums[i]+nums[j];
        if(sum<target){
            i++;
        }
        else if(sum>target){
            j--;
        }
        else{
            ans.push_back(i);
            ans.push_back(j);
            return ans;
        }
    }
}

int main(){
    vector<int>nums = {1,2,3,4,5,6};
    int target = 9;
    vector<int> ans = PairSum(nums, target);
    cout<<ans[0]<<" "<<ans[1]<<endl;
    return 0;
}