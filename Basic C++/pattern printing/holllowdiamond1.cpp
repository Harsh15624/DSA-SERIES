#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number : ";
    cin>>n;

    for(int i=0; i<n; i++){
        //for space
        for(int j=n-(i+1); j>0; j--){
            cout<<" ";
        }
        //for star
        for(int j=0; j<=i; j++){
            cout<<"*";
        }
        //for space
        for(int j=0; j<i; j++){
            cout<<" ";
        }
        cout<<endl;
    }
    return 0;
}