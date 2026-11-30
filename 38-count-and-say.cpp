class Solution {
public:
    string RLE(string s) {
        string ans = "";
        int index = 0;
        while (index < s.size()) {
            char c = s[index];
            int orig = index;
            while (index < s.size() && s[index] == c) {
                index++;
            }
            ans.append(to_string(index - orig));
            ans.append(to_string(c - '0'));
        }
        return ans;
    }
    string countAndSay(int n) {
       if (n == 1) {
        return "1";
       } else {
        return RLE(countAndSay(n - 1));
       }
    }
};