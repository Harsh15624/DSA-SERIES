/*

      *       
    *   *     
  *       *   
*           * 
  *       *   
    *   *     
      *   

*/

#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number : ";
    cin>>n;

    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            if(i+j==3 || i+j==9 || i-j==3 || j-i==3){
                cout<<"* ";
            }
            else{
                cout<<"  ";
            }
        }
        cout<<endl;
    }
    return 0;
}