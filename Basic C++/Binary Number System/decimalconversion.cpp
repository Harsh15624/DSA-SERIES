#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cout<<"Enter the number : ";
    cin>>n;
    int rem, binary = 0, power = 1;
    while(n>0){
        rem = n % 2;
        n = n / 2;
        binary = binary + rem * power;
        power = power * 10;
    }

    cout<<binary;
    return 0;
}