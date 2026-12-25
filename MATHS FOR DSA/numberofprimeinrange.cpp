#include<iostream>
using namespace std;
bool primeCount(int n){
    for(int i=2; i*i<=n; i++){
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
    int count = 0;
    for(int i=2; i<=n; i++){
        if(primeCount(i)){
            count++;
        }
    }
    cout<<count;
    return 0;
}
