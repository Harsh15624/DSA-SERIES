#include<iostream>
using namespace std;

void Change(int a){
    a =20;
    cout<<"Value of 'a' inside function: "<<a<<endl;
}

int main(){
    int a=10;
    Change(a);
    cout<<"Value of 'a' in main function: "<<a<<endl;
    return 0;
}