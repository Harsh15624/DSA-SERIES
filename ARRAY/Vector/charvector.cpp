#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<char>character = {'a', 'b', 'c', 'd', 'e'};
    for(int value: character){
        cout<<value<<" ";
    }

    cout<<endl;

     for(char value: character){
        cout<<value<<" ";
    }

    return 0;
}