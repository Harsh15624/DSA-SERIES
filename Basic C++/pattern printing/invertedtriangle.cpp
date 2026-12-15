#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter the number: ";
    cin>>n;
    for(int i=0; i<n; i++){
        //for spaces
        for(int j=0; j<i; j++){
            cout<<" ";
            }
        //for number    
        for(int j=0; j<n-i; j++){
            cout<<i+1;    
        }
        cout<<endl;
    }
    return 0;
}