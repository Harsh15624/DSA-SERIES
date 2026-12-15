#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cout<<"Enter the number: ";
    cin>>n;
    int rem, reverse;
    while(n>0){
        rem = n % 10;
        n = n / 10;
        cout<<rem;
    }
    return 0;
}