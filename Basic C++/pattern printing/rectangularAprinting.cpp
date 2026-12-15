/*

A A A A A 
A       A 
A       A 
A       A 
A A A A A 

*/

#include<iostream>
using namespace std;

int main(){
    char ch = 'A';
    int n;
    cout<<"Enter the number: ";
    cin>>n;

    for(int i=1; i<=n; i++){
            for(int j=1; j<=n; j++){
                if(i==1 || i==n || j==1 || j==n){
                    cout<<ch<<" ";
                }
                else{
                    cout<<"  ";
                }
            }    
            cout<<endl;    
        }
    return 0;
}