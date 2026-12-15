// value changed in function will affect in the main function
#include<iostream>
using namespace std;

void changeA(int *ptr){
    *ptr = 20;
    cout<<"Value of 'a' inside function: "<<*ptr<<endl;
}

int main(){
    int a=10;
    changeA(&a);
    cout<<"Value of 'a' Inside Main Function : "<< a <<endl;
    return 0;
}