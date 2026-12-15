#include<iostream>
using namespace std;

double Power(double x, int n){
    if(n<0) return 1/Power(x, -n); // Handle negative exponent
    
    if(n == 0){
        return 1;
    }

    return x * Power(x, n-1);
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