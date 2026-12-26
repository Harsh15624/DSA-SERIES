class Solution {
public:
    int isReverse(int x){
        int revnum = 0;
        while(x != 0){
            int digit = x % 10;
            x = x / 10;
            if(revnum > INT_MAX/10 || revnum < INT_MIN/10){
                return 0;
            }
            revnum = revnum * 10 + digit;
        }
        return revnum;
    }
    bool isPalindrome(int x) {
        if(x < 0) return false;
         int reverse = isReverse(x);
         if(reverse == x) return true;
         return false;
         return 0;
    }
};