#include<iostream>
#include<math.h>
using namespace std;

bool printPrime(int n){
    for(int i=2; i<=sqrt(n); i++){
        if(n % i == 0){
            return false;
        }
    }
    return true;
}

int main(){
    int n;
    cout<<"Enter the number: ";
    cin>>n;
    for(int i=2; i<=n; i++){
        if(printPrime(i)){
            cout<<i<<" ";
        }
    }
    return 0;
}