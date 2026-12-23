class Solution {
public:
    bool isPalindrome(int x) {
        if(x<0){
            return 0;
        }
        int lastdig,rev=0,y=x;
        while(y!=0){
            lastdig=y%10;
            y=y/10;
            if (rev>INT_MAX/10){
                return 0;
            }
            rev=(rev*10)+lastdig;
        }
        if(rev==x)
        return true;
        else return false ;
    }
};