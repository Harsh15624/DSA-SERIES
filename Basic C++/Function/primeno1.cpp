/*
67 is prime 1
*/

#include<bits/stdc++.h>
using namespace std;

int Prime(int n){
    int count=0;
    for(int i=1; i<=n; i++){
        if(n % i == 0){
            count++;
        }
    }

    if(count == 2){cout<<n<<" is prime ";}
    else{cout<<n<<" is not prime ";}
    return 1;
}

int main(){
    int n;
    cout<<"Enter the number: ";
    cin>>n;
 
    cout<<Prime(n)<<endl;
    return 0;
}