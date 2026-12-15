#include<iostream>
using namespace std;

void changeA(int *ptr){
    int a = 20;
    cout<<"Value of 'a' inside function: "<<a<<endl;
}

int main(){
    int a=10;
    changeA(&a);
    cout<<"value of 'a' Inside Main Function : "<< a <<endl;
    return 0;
}