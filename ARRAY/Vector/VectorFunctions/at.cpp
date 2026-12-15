// vec.at(i)--> is used to print the alement as your required index
#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int>vec = {12,3,34,45,23};

    cout<<vec.at(0)<<endl;
    cout<<vec.at(1)<<endl;
    cout<<vec.at(2)<<endl;
    cout<<vec.at(3)<<endl;
    cout<<vec.at(4)<<endl;
    return 0;
}