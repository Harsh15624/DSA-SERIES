#include<iostream>
using namespace std;

bool isArmstrong(int n){
    int original = n;
    int sum=0;
    while(n != 0){
        int digit = n % 10;
        sum = sum + (digit*digit*digit);
        n = n / 10;
    }

    return sum == original;
}

int main(){
    int n = 15;
    
    if(isArmstrong(n)){
        cout<<n<<" is Armstrong number";
    }
    else{
        cout<<n<<" is not Armstrong number";
    }
    return 0;
}