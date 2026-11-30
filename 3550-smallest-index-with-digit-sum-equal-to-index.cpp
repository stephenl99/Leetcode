class Solution {
public:
    int sumof(string s) {
        int count = 0;
        for (int i = 0; i < s.size(); i++) {
            count += s[i] - '0';
        }
        return count;
    }
    int smallestIndex(vector<int>& nums) {
        for (int i = 0; i < nums.size(); i++) {
            if (sumof(to_string(nums[i])) == i) {
                return i;
            }
        }
        return -1;
    }
};