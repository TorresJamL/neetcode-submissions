class Solution {
public:
    bool isPalindrome(string s) {
        int l = 0;
        int r = s.size() - 1;

        char lChar;
        char rChar;

        while (l < r) {
            if (isalnum((unsigned char)s[l]) == 0) { l++; continue; } 
            if (isalnum((unsigned char)s[r]) == 0) { r--; continue; } 

            lChar = (islower((unsigned char)s[l])) ? (s[l] - 32) : s[l];
            rChar = (islower((unsigned char)s[r])) ? (s[r] - 32) : s[r];
            if (lChar == rChar) {
                l++;
                r--;
            } else {
                return false;
            }
        }
        return true;
    }
};
