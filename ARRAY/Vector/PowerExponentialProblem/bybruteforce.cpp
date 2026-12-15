#include<iostream>
using namespace std;

int Power(int x, int n){
    int power = 1;
    for(int i=0; i<n; i++){
        power = power * x; 
    }
    return power;
}

int main(){
    int x,n;
    cout<<"Enter x: ";
    cin>>x;
    cout<<"Enter n: ";
    cin>>n;
    cout<<Power(x,n)<<endl;
    return 0;
}