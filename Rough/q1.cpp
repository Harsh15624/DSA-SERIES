// sum of digits

#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cout<<"Enter the value: ";
    cin>>n;

    int rem, sum = 0;
    while(n>0){
        rem = n % 10;
        n = n / 10;
        sum = sum + rem;
    }

    cout<<sum<<endl;
    return 0;
}