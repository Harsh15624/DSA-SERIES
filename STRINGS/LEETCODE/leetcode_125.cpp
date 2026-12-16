class Solution {
public:

    bool isAlphanumeric(char ch){
        if((ch >= '0' && ch <= '9') || (tolower(ch) >= 'a' && tolower(ch) <= 'z')){
            return true;
        }
        return false;
    }

    bool isPalindrome(string s) {
        int start=0, end=s.length()-1;
        while(start<end){
            if(!isAlphanumeric(s[start])){
                start++;
            }
            if(!isAlphanumeric(s[end])){
                end--;
            }
            if(isAlphanumeric(s[start]) && isAlphanumeric(s[end])){
                if(tolower(s[start]) != tolower(s[end])){
                    return false;
                }
                else{
                start++;
                end--;
            }
            }
        }
        return true;
    }
};