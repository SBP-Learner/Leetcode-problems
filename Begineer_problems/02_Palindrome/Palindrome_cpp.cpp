class Solution {
  // asem logic as c language
public:
    bool isPalindrome(int x) {
        if(x < 0) return false;
        int originalNumber = x;
        long int reverse = 0;
        while(x > 0) {
            reverse = (reverse * 10) + (x % 10);
            x /= 10;
        }
        return reverse == originalNumber;
        
    }
};