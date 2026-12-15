#include<iostream>
#include<vector>
using namespace std;

int main(){
    int arr[] = {1,9,30,4,5};
    int* ptr = arr;
    cout<<*ptr<<endl;
    cout<<*(ptr+1)<<endl;
    cout<<*(ptr+2)<<endl;

    int* ptr2;
    int* ptr1 = ptr2 + 2;
    cout<<ptr1 - ptr2<<endl;
    return 0;
}