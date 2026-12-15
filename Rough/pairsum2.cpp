#include<iostream>
#include<vector>
using namespace std;

vector <int> PairSum(vector<int>&nums, int target){
    int start = 0, end = nums.size()-1;
    vector <int> ans;
    while (start<=end)
    {
        if((nums[start]+nums[end])<target){
            start++;
        }
        else if((nums[start]+nums[end])>target){
            end--;
        }
        else{
           // cout<<start<<" "<<end<<endl;
            ans.push_back(start);
            ans.push_back(end);
            start++;
            end--;
        }
        
    }
    return ans;
}

int main(){
    vector<int>nums = {1,2,3,4,5,6};
    int target = 9;
    vector <int> ans = PairSum(nums, target);
    if(ans.size() == 0) cout<<"Pair is not found.\n";
    else {
        for(int i=0;i<ans.size();i+=2){
            cout<<ans[i]<<" "<<ans[i+1]<<"\n";
        }
    }
    return 0;
}