#include<bits/stdc++.h>
using namespace std;

int BinToDecimal(int n){
    int rem,dec = 0, power = 1;
    while(n>0){
        rem = n % 10;
        n = n / 10;
        dec = dec + rem * power;
        power = power * 2;
    }
    return dec;
}

int main(){
    int n;
    cout<<"Enter the Binary number: ";
    cin>>n;

    cout<<BinToDecimal(n)<<endl;
    return 0;
}