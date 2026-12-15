#include<iostream>
using namespace std;

double Pow(int x, int n){
    long binaryExponent = n;
    double ans = 1;
    if(n == 0){
        return 1;
    }

    if(n<0){
        x = 1/x;
        binaryExponent = -n;
    }

        while(binaryExponent > 0){
            if(binaryExponent % 2 == 1){
                ans = ans *x;
            }

            x = x * x;
            binaryExponent = binaryExponent/2;
        }
        return ans;
}

int main(){
    int x = 2, n = 10;
    cout<<Pow(x,n)<<endl;
    return 0;
}