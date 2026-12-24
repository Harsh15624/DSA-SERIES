#include<iostream>
#include<algorithm>
using namespace std;

string reverseOfWords(string str){
    int n = str.size();
    string ans = "";
    reverse(str.begin(), str.end());
    for(int i=0; i<n; i++){
        string words = "";
        while(i<n && str[i] != ' '){
            words += str[i];
            i++;
        }
        reverse(words.begin(), words.end());
        if(words.size() > 0){
            ans += " " + words;
        }
    }
    return ans.substr(1);
}

int main(){
    string str = "the sky is blue";
    cout<<reverseOfWords(str);
    return 0;
}