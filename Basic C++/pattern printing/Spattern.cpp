
/*

      * 
    *   
  *     
* * * * 
    *   
  *     
*  

*/
#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter the number : ";
    cin>>n;

    for(int i=0; i<=2*(n-1); i++){
        for(int j=0; j<=(n-1); j++){
            if(i+j==(n-1) || i==3 || i+j==6){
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