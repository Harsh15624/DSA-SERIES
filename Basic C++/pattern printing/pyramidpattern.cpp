/*

    1
   121
  12321
 1234321
123454321

*/

#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter the number: ";
    cin>>n;

    for(int i=0; i<n; i++){
        //for spaces
        for(int j=n-(i+1); j>0; j--){
            cout<<" ";
        }
        //for number
        for(int j=0; j<=i; j++){
            cout<<j+1;
        }
        //for reverse number
        for(int j=i; j>0; j--){
            cout<<j;
        }
        cout<<endl;
    }
    return 0;
}