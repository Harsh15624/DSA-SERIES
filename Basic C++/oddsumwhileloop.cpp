#include<iostream>
using namespace std;

int main(){
    int i=1;
    int n;
    int sum=0;
    cout<<"Enter the number :";
    cin>>n;

    while(i<=n){
        if(i%2==0){
            sum = sum+i;
        }
        i++;
    }
    cout << sum << endl;
    return 0;
}