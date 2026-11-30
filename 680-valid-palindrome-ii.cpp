class Solution {
public:
    bool validPalindrome(string& s, bool used, int left, int right) {
        while (left < right) {
            if (s[left] == s[right]) {
                left++;
                right--;
            } else if (used) {
                return false;
            } else {
               return validPalindrome(s, true, left + 1, right) || validPalindrome(s, true, left, right - 1); 
            }
        }
        return true;
    }
    bool validPalindrome(string s) {
        return validPalindrome(s, false, 0, s.size() - 1);
    }
};