class Solution {
public:
    int sumof(int s) {
        int count = 0;
        while (s > 0) {
            count += s % 10;
            s /= 10;
        }
        return count;
    }
    int smallestIndex(vector<int>& nums) {
        for (int i = 0; i < nums.size(); i++) {
            if (sumof(nums[i]) == i) {
                return i;
            }
        }
        return -1;
    }
};