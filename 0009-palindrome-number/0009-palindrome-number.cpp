class Solution {
public:
    bool isPalindrome(int x) {
        int isPalindrome = 0;
        int original = x;

        if(x < 0) return false;

        while(x != 0){
            int isReminder = x%10;
            x = x/10;
            if(isPalindrome > INT_MAX/10 || (isPalindrome == INT_MAX/10 && isPalindrome > 7)) return false;
            isPalindrome = isPalindrome*10 + isReminder ;
        }
        return  isPalindrome == original;
    }
};