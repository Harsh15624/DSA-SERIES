#include<iostream>
using namespace std;

int sumOfN(int n){
    int sum=n*(n+1)/2;
    return sum;
}

int main(){
    int n;
    cout<<"Enter the number: ";
    cin>>n;

    cout<<sumOfN(n)<<endl;
    return 0;
}