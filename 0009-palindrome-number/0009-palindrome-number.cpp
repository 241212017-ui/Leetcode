
class Solution {
public:
    bool isPalindrome(int x) {
       if(x < 0) {
            return false;
        }
      int original = x;
        long long digit = 0;

        while(x > 0) {
            int n = x % 10;
            digit = digit * 10 + n;
            x = x / 10;
        }

        if(original == digit) {
            return true;
        }

        return false;
    }
};
