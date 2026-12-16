class Solution {
public:
    bool isPalindrome(int n) {
        if(n<0) return false;
        int orignal = n;
        int digit=0;
       long revNum = 0;
        while(n!=0){
            int digit = n %10;
            revNum = revNum *10 + digit;
            n = n /10;
        }
        return orignal == revNum;
    }
};