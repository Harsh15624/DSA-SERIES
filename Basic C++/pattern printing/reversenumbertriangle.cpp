/*
1 
2 1 
3 2 1 
4 3 2 1 
*/

#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter the number: ";
    cin>>n;

    for(int i=0; i<=n-1; i++){
        for(int j=i+1; j>=1 ;j--){
            cout<<j<<" ";
        }
        cout<<endl;
    }
     return 0;
}