#include<bits/stdc++.h>
using namespace std;

int DeciToBinary(int n){
    int rem, binary = 0, power = 1;
    while(n>0){
        rem = n % 2;
        n = n / 2;
        binary += rem * power;
        power *= 10;
    }
    return binary;
}

int main(){
    int n;
    cout<<"Enter the Decimal number: ";
    cin>>n;

    cout<<DeciToBinary(n)<<endl;
    return 0;
}