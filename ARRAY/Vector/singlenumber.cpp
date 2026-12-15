#include<iostream>
#include<vector>
using namespace std;

int FindUniqueNumber(vector<int>&num){
    int ans = 0;
    for(int val: num){
        ans = ans ^ val;
    }
    return ans;
}

int main(){


    vector<int>num = {4,2,1,2,1,5};
    cout<<"Unique Number: "<<FindUniqueNumber(num)<<endl;
    return 0;
}