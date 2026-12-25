#include<iostream>
using namespace std;

string findPrime(int n){
    for(int i=2; i*i<=n; i++){
        if(n % i == 0){
            return "non prime";
        }
    }
     return "prime";
}

int main(){
    int n;
    cout<<"Enter the number: ";
    cin>>n;

    cout<<findPrime(n);
    return 0;
}