class Solution {
public:
    bool isPalindrome(int x) {
         if (x < 0) return false;   // -121 ulta padhne par 121- hota hai

        int temp = x;
        long long rev = 0;         // ulta number int se bada ho sakta hai

        while (temp > 0) {
            int digit = temp % 10;
            rev = rev * 10 + digit;
            temp = temp / 10;
        }

        return rev == x;
        
    }
};