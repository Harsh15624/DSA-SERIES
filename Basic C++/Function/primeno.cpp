#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cout<<"Enter the number: ";
    cin>>n;
    int count = 0;
    for(int i=1; i<=n; i++){
        if(n % i == 0){
            count++;
        }
    }

    if(count == 2){cout<<n<<" is Prime";}
    else{ cout<<n<<" is not prime";}
    return 0;
}