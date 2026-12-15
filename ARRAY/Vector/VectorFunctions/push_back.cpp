#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int>vec;
    cout<<"Size = "<<vec.size()<<endl;

    vec.push_back(25);
    vec.push_back(34);
    vec.push_back(45);

    cout<<"After the push back size = "<<vec.size()<<endl;
    for(int val: vec){
        cout<<val<<endl;
    }

    return 0;
}