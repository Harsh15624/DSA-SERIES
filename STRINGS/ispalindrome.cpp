#include<iostream>
using namespace std;

bool isPalindrome(string str){
    int n = str.length();
    int start = 0, end = n-1;
    while(start<end){
        if(str[start] != str[end]){
            return false;
        }
        start++; 
        end--;
    }
    return true;
}

int main(){
    string str = "mjadam";
    cout<<(isPalindrome(str)==true ? "Palindrome" : "Not Palindrome");
    return 0;
}