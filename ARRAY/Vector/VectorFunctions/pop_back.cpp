#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int>vec;

    vec.push_back(25);
    vec.push_back(35);
    vec.push_back(45);

    cout<<"After the push back size = "<<vec.size()<<endl;

    vec.pop_back();

    cout<<"After the pop back size = "<<vec.size()<<endl;
    for(int val: vec){
        cout<<val<<endl;
    }
    return 0;
}