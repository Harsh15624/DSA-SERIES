#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
    vector<int> vec = {1,8,5,3};

    sort(vec.begin()+1, vec.end());
    for(int val: vec){
        cout<<val<<" ";
    }
    return 0;
}