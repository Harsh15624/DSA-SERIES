#include<iostream>
using namespace std;

bool isPalindrome(string str){
    int n = str.length();
    int start = 0, end = n-1;
    while(start<end){
        if(str[start] == str[end]){
        }
        start++; 
        end--;
    }
}

int main(){
    string str = "madam";
    isPalindrome(str);
    return 0;
}