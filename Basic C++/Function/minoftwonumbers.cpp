#include<iostream>
using namespace std;
int minOfTwo(int a, int b){ //parameters
    if(a<b){
        return a;
    }

    if(a==b){
        cout<<"equal ";
        return 0;
    }

    else{
        return b;
    }
}

int main(){
    int a,b;
    cout<<"Enter a: ";
    cin>>a;

    cout<<"Enter b: ";
    cin>>b;

    cout<<minOfTwo(a,b)<<endl; //argument
    return 0;
}