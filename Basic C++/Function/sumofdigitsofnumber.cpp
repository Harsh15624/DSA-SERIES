#include<iostream>
using namespace std;

int sumOfDigits(int n){
    int digsum=0;
    while(n>0){
        int lastdig = n % 10;
        n = n / 10;
        digsum = digsum + lastdig;
    }
    return digsum;
}

int main(){
    int n;
    cout<<"Enter the number: ";
    cin>>n;

    cout<<"The Sum Of Digits is: "<<sumOfDigits(n)<<endl;
    return 0;
}