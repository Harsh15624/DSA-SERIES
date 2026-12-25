#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter the number: ";
    cin>>n;

    for(int i=2; i*i<=n; i++){
        if(n % i != 0){
            cout<<"Prime";
            break;
        }
        else{
            cout<<"Non Prime";
            break;
        }
    }
    return 0;
}